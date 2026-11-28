/*
 * XREFs of UsbDevice_EnableForwardProgress @ 0x1C000B0DC
 * Callers:
 *     Controller_EnableForwardProgress @ 0x1C000F598 (Controller_EnableForwardProgress.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000269C (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00027C0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C00028DC (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C00070E0 (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_EnableForwardProgress(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rsi
  unsigned int v5; // edi
  unsigned int v6; // r9d
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 (__fastcall *v10)(_QWORD); // rax
  int v11; // eax
  unsigned int v12; // r14d
  __int64 v13; // rbp
  __int64 (__fastcall *v14)(_QWORD, _QWORD); // rax
  __int64 v15; // r15
  int v16; // eax
  unsigned int i; // ecx
  __int64 v18; // rax
  int v20; // [rsp+20h] [rbp-38h]
  int v21; // [rsp+30h] [rbp-28h]
  int v22; // [rsp+38h] [rbp-20h]
  int v23; // [rsp+38h] [rbp-20h]

  v3 = *(unsigned int *)(a2 + 16);
  v4 = *(_QWORD *)(a1 + 232) + 16LL;
  if ( (unsigned int)v3 > 0x80000 )
  {
    v21 = v3;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x51u,
      (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
      a2,
      v21);
    return (unsigned int)-1073741811;
  }
  if ( (_DWORD)v3 && *(_BYTE *)(*(_QWORD *)(a1 + 232) + 56LL) )
  {
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x52u,
      (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
      a2,
      *(_QWORD *)(a1 + 232) + 16LL);
    return (unsigned int)-1073741811;
  }
  v6 = *(_DWORD *)(a2 + 20);
  v7 = 0;
  if ( v6 )
  {
    v8 = a2 + 24;
    while ( 1 )
    {
      v9 = *(unsigned int *)(v8 + 8);
      if ( !(_DWORD)v9 || (unsigned int)v9 > 0x80000 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v8 + 40LL) )
      {
        WPP_RECORDER_SF_qq(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          5u,
          0x54u,
          (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
          a2,
          *(_QWORD *)v8);
        return (unsigned int)-1073741811;
      }
      ++v7;
      v8 += 16LL;
      if ( v7 >= v6 )
        goto LABEL_14;
    }
    WPP_RECORDER_SF_qdd((__int64)WPP_GLOBAL_Control->DeviceExtension, v3, v9, 0x53u, v20);
    return (unsigned int)-1073741811;
  }
LABEL_14:
  if ( (_DWORD)v3 && (*(_BYTE *)(v4 + 41) != 1 || *(_DWORD *)(v4 + 44) > (unsigned int)v3) )
  {
    v10 = *(__int64 (__fastcall **)(_QWORD))(v4 + 152);
    if ( !v10 )
    {
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x55u,
        (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
        a2,
        v4);
      return (unsigned int)-1073741637;
    }
    v11 = v10(*(_QWORD *)(v4 - 8));
    v5 = v11;
    if ( v11 < 0 )
    {
      v22 = v11;
      WPP_RECORDER_SF_qqd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x56u,
        (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
        a2,
        v4,
        v22);
      return v5;
    }
    *(_BYTE *)(v4 + 41) = 1;
    *(_DWORD *)(v4 + 44) = *(_DWORD *)(a2 + 16);
  }
  v12 = 0;
  if ( *(_DWORD *)(a2 + 20) )
  {
    while ( 1 )
    {
      v13 = *(_QWORD *)(a2 + 16LL * v12 + 24);
      v14 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v13 + 152);
      if ( !v14 )
        break;
      v15 = 2 * (v12 + 2LL);
      v16 = v14(*(_QWORD *)(v13 - 8), *(unsigned int *)(a2 + 16 * (v12 + 2LL)));
      v5 = v16;
      if ( v16 < 0 )
      {
        v23 = v16;
        WPP_RECORDER_SF_qqd(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          5u,
          0x58u,
          (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
          a2,
          v13,
          v23);
        return v5;
      }
      *(_BYTE *)(v13 + 41) = 1;
      ++v12;
      *(_DWORD *)(v13 + 44) = *(_DWORD *)(a2 + 8 * v15);
      if ( v12 >= *(_DWORD *)(a2 + 20) )
        goto LABEL_30;
    }
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x57u,
      (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
      a2,
      *(_QWORD *)(a2 + 16LL * v12 + 24));
    return (unsigned int)-1073741637;
  }
LABEL_30:
  if ( *(_DWORD *)(a2 + 16) )
    *(_BYTE *)(v4 + 40) = 1;
  for ( i = 0; i < *(_DWORD *)(a2 + 20); *(_BYTE *)(*(_QWORD *)(a2 + 16 * v18 + 24) + 40LL) = 1 )
    v18 = i++;
  return 0;
}
