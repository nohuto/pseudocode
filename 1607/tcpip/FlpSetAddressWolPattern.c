/*
 * XREFs of FlpSetAddressWolPattern @ 0x1C018C444
 * Callers:
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00B20E8 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpSetIpAddress @ 0x1C018C8F4 (FlpSetIpAddress.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     FlpNdisRequest @ 0x1C00AA724 (FlpNdisRequest.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00B08AC (FlpDereferenceWolProviderInterface.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     RtlStringCbLengthW @ 0x1C01516B8 (RtlStringCbLengthW.c)
 *     FlpGenerateWolPatternForAddress @ 0x1C018C288 (FlpGenerateWolPatternForAddress.c)
 */

__int64 __fastcall FlpSetAddressWolPattern(__int64 a1, __int16 a2, int a3, __int64 a4)
{
  __int64 v4; // rbx
  ULONG *v5; // rdi
  int v6; // r15d
  const wchar_t *v12; // r13
  const wchar_t *v13; // rcx
  __int16 v14; // bx
  __int64 v15; // rcx
  int v16; // ebx
  int v17; // eax
  size_t pcbLength[2]; // [rsp+40h] [rbp-38h] BYREF
  ULONG v19; // [rsp+90h] [rbp+18h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  pcbLength[0] = 0LL;
  v6 = 0;
  if ( a3 == -50265846 )
  {
    if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
      return 3221225473LL;
    v12 = L"ARP Bitmap";
    v13 = L"ARP Bitmap";
    if ( a2 != 2 )
      v13 = L"ND Bitmap";
    if ( RtlStringCbLengthW(v13, 0x82uLL, pcbLength) >= 0 )
    {
      v5 = FlpGenerateWolPatternForAddress(a1, a2, (IN6_ADDR *)(a4 + 16), &v19);
      if ( v5 )
      {
        v14 = pcbLength[0];
        if ( a2 != 2 )
          v12 = L"ND Bitmap";
        memmove((char *)v5 + 18, v12, pcbLength[0] + 2);
        v15 = v19;
        *((_WORD *)v5 + 8) = v14;
        v4 = (__int64)v5;
        v6 = (((unsigned __int64)(v15 + 31) >> 3) & 0xFFFFFFFC) + v15 + 196;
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
    v16 = 0;
  }
  else
  {
    if ( v4 )
    {
      v17 = FlpNdisRequest(a1, 0, 1, a3, v4, v6, 0LL);
      v16 = v17;
      if ( a3 == -50265846 )
      {
        if ( v17 )
        {
          if ( v17 >= 0 )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xBu,
                (__int64)&WPP_c3881d82686b3bc34383d218964884bd_Traceguids,
                *(_DWORD *)(a1 + 936));
            }
            v16 = -1073741823;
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
      v16 = -1073741670;
    }
    if ( v16 < 0 && a3 == -50265846 )
      goto LABEL_31;
  }
  if ( a3 == -50265845 )
LABEL_31:
    FlpDereferenceWolProviderInterface(a1);
  return NdisConvertNdisStatusToNtStatus((unsigned int)v16);
}
