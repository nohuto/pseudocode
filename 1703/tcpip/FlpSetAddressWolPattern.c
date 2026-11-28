/*
 * XREFs of FlpSetAddressWolPattern @ 0x1C0194C20
 * Callers:
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00AE494 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpSetIpAddress @ 0x1C01950B8 (FlpSetIpAddress.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     FlpNdisRequest @ 0x1C0085B14 (FlpNdisRequest.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00A2670 (FlpDereferenceWolProviderInterface.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     RtlStringCbLengthW @ 0x1C0150BFC (RtlStringCbLengthW.c)
 *     FlpGenerateWolPatternForAddress @ 0x1C0194A5C (FlpGenerateWolPatternForAddress.c)
 */

__int64 __fastcall FlpSetAddressWolPattern(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // rbx
  ULONG *v5; // rdi
  int v6; // r15d
  __int16 v10; // r11
  const wchar_t *v12; // r12
  __int16 v13; // r11
  ULONG *v14; // rax
  __int16 v15; // bx
  __int64 v16; // rdx
  int v17; // ebx
  int v18; // eax
  size_t pcbLength[2]; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+90h] [rbp+18h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  pcbLength[0] = 0LL;
  v6 = 0;
  if ( a3 == -50265846 )
  {
    if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
      return 3221225473LL;
    v12 = L"ARP Bitmap";
    if ( v10 != 2 )
      v12 = L"ND Bitmap";
    if ( RtlStringCbLengthW(v12, 0x82uLL, pcbLength) >= 0 )
    {
      v14 = FlpGenerateWolPatternForAddress(a1, v13, (IN6_ADDR *)(a4 + 16), &v20);
      v5 = v14;
      if ( v14 )
      {
        v15 = pcbLength[0];
        memmove((char *)v14 + 18, v12, pcbLength[0] + 2);
        v16 = v20;
        *((_WORD *)v5 + 8) = v15;
        v4 = (__int64)v5;
        v6 = (((unsigned __int64)(v16 + 31) >> 3) & 0xFFFFFFFC) + v16 + 196;
        if ( (*(_BYTE *)(a4 + 48) & 4) != 0 )
          ++v5[2];
      }
    }
  }
  else
  {
    v4 = a4 + 52;
    v6 = 4;
  }
  if ( (*(_BYTE *)(a4 + 48) & 8) != 0 )
  {
    v17 = 0;
  }
  else
  {
    if ( v4 )
    {
      v18 = FlpNdisRequest(a1, 0, 1, a3, v4, v6, 0LL);
      v17 = v18;
      if ( a3 == -50265846 )
      {
        if ( v18 )
        {
          if ( v18 >= 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xBu,
                (__int64)&WPP_5c51df99594f3f5d5c4bad9d1ee4c85f_Traceguids,
                *(_DWORD *)(a1 + 936));
            }
            v17 = -1073741823;
          }
        }
        else
        {
          *(_DWORD *)(a4 + 52) = v5[37];
        }
      }
      if ( v5 )
        ExFreePoolWithTag(v5, 0);
    }
    else
    {
      v17 = -1073741670;
    }
    if ( v17 < 0 && a3 == -50265846 )
      goto LABEL_29;
  }
  if ( a3 == -50265845 )
LABEL_29:
    FlpDereferenceWolProviderInterface(a1);
  return NdisConvertNdisStatusToNtStatus((unsigned int)v17);
}
