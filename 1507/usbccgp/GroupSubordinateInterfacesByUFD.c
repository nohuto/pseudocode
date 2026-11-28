/*
 * XREFs of GroupSubordinateInterfacesByUFD @ 0x1C0026764
 * Callers:
 *     GroupSubordinateInterfaces @ 0x1C0026514 (GroupSubordinateInterfaces.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0005840 (WPP_RECORDER_SF_dd.c)
 *     FindCSDescriptorBySubType @ 0x1C00261BC (FindCSDescriptorBySubType.c)
 */

__int64 __fastcall GroupSubordinateInterfacesByUFD(_QWORD **a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // edx
  int CSDescriptorBySubType; // r8d
  PUSB_COMMON_DESCRIPTOR v8; // rbx
  unsigned __int8 bLength; // cl
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbp
  _QWORD *v12; // rdx
  __int64 v13; // rax
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  int v18; // [rsp+20h] [rbp-38h]
  __int64 v19; // [rsp+28h] [rbp-30h]
  __int64 v20; // [rsp+30h] [rbp-28h]
  PUSB_COMMON_DESCRIPTOR v21; // [rsp+68h] [rbp+10h] BYREF

  v21 = 0LL;
  CSDescriptorBySubType = FindCSDescriptorBySubType(
                            *(char **)(a2 + 32),
                            *(_WORD *)(a2 + 40),
                            *(unsigned __int8 **)(a2 + 32),
                            a4,
                            v18,
                            &v21);
  if ( CSDescriptorBySubType >= 0 )
  {
    v8 = v21;
    if ( v21 )
    {
      bLength = v21->bLength;
      if ( v21->bLength < 4u )
      {
        LOBYTE(v6) = 2;
        LODWORD(v19) = *(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 2LL);
        WPP_RECORDER_SF_d(
          WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
          v6,
          8,
          15,
          (__int64)&WPP_0e2e38b18a59101b42af813f9bf97aec_Traceguids,
          v19);
        return (unsigned int)-1073741811;
      }
      else
      {
        v10 = 0LL;
        v11 = bLength - 4LL;
        if ( bLength != 4LL )
        {
          do
          {
            v12 = *a1;
            if ( *a1 == a1 )
              goto LABEL_8;
            while ( 1 )
            {
              v13 = v12[4];
              if ( *(_BYTE *)(v13 + 2) == *(&v8[2].bLength + v10) )
                break;
              v12 = (_QWORD *)*v12;
              if ( v12 == a1 )
                goto LABEL_8;
            }
            if ( !v12 )
            {
LABEL_8:
              LODWORD(v20) = *(&v8[2].bLength + v10);
              LODWORD(v19) = *(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 2LL);
              WPP_RECORDER_SF_dd(
                (__int64)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
                2u,
                8u,
                0xEu,
                (__int64)&WPP_0e2e38b18a59101b42af813f9bf97aec_Traceguids,
                v19,
                v20);
              CSDescriptorBySubType = -1073741811;
            }
            else if ( ((*(_BYTE *)(v13 + 5) - 2) & 0xF7) == 0 )
            {
              v14 = (_QWORD *)*v12;
              v15 = (_QWORD *)v12[1];
              if ( *(_QWORD **)(*v12 + 8LL) != v12 || (_QWORD *)*v15 != v12 )
                __fastfail(3u);
              *v15 = v14;
              v14[1] = v15;
              v16 = *(_QWORD **)(a2 + 24);
              *v12 = a2 + 16;
              v12[1] = v16;
              if ( *v16 != a2 + 16 )
                __fastfail(3u);
              *v16 = v12;
              *(_QWORD *)(a2 + 24) = v12;
            }
            ++v10;
          }
          while ( v10 < v11 );
        }
      }
    }
  }
  return (unsigned int)CSDescriptorBySubType;
}
