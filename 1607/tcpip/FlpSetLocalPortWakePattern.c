/*
 * XREFs of FlpSetLocalPortWakePattern @ 0x1C018BAB0
 * Callers:
 *     FlSetInterface @ 0x1C00AA1A0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C00AA7C0 (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00B08AC (FlpDereferenceWolProviderInterface.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     FlpAddLocalPortWolPattern @ 0x1C0189C88 (FlpAddLocalPortWolPattern.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C018BCB4 (FlpTryToEnqueuePmRemoveOid.c)
 */

__int64 __fastcall FlpSetLocalPortWakePattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rdi
  int v6; // edi
  int active; // ebp
  __int64 v8; // r9
  __int64 v9; // r8
  unsigned int *v10; // rdi
  int v11; // eax
  int v13[2]; // [rsp+20h] [rbp-38h]
  size_t Size; // [rsp+30h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = 0LL;
  v4 = *(_QWORD *)(a3 + 40);
  if ( RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 0LL, &v15);
    if ( active < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Fu,
        (__int64)&WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
        *(_DWORD *)(a1 + 936),
        active);
    }
    if ( a2 == -50265846 )
    {
      v8 = *(unsigned __int16 *)(v4 + 36);
      *(_DWORD *)(v4 + 208) = 0;
      LODWORD(Size) = 34;
      v6 = FlpAddLocalPortWolPattern(
             a1,
             *(unsigned int *)(v4 + 40),
             0LL,
             v8,
             *(_DWORD *)(v4 + 200),
             L"LocalPortPattern",
             Size,
             (_DWORD *)(v4 + 208));
    }
    else
    {
      v10 = (unsigned int *)(v4 + 208);
      v9 = *v10;
      if ( (_DWORD)v9 )
      {
        if ( (*(_DWORD *)(a1 + 148) & 0xC) == 4 )
        {
          v6 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, v9, 2LL);
        }
        else
        {
          v6 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v10, 4, 0LL);
          if ( v6 < 0
            && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            v13[0] = v6;
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x30u,
              (__int64)&WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
              *(_DWORD *)(a1 + 936),
              *(_QWORD *)v13);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 904));
      }
      else
      {
        v6 = 0;
      }
    }
    if ( active >= 0 )
    {
      LOBYTE(v9) = 1;
      v11 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, v9, &v15);
      if ( v11 < 0
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        v13[0] = v11;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x31u,
          (__int64)&WPP_dc405b31da6537bf0ce0545028074e35_Traceguids,
          *(_DWORD *)(a1 + 936),
          *(_QWORD *)v13);
      }
    }
    FlpDereferenceWolProviderInterface(a1);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return (unsigned int)v6;
}
