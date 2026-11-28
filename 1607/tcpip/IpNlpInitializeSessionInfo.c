/*
 * XREFs of IpNlpInitializeSessionInfo @ 0x1C00641F0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 */

__int64 __fastcall IpNlpInitializeSessionInfo(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbp
  char *v4; // rax
  char *v5; // rdi
  __int64 result; // rax

  v2 = *a1;
  v4 = (char *)FsbAllocate(SessionStatePool, a2);
  v5 = v4;
  if ( v4 )
  {
    memset(v4, 0, 0x80uLL);
    v5[44] |= 0x82u;
    v5[48] = 10;
    *((_WORD *)v5 + 21) = -1;
    *((_WORD *)v5 + 20) = -1;
    *((_QWORD *)v5 + 12) = v5 + 88;
    *((_QWORD *)v5 + 11) = v5 + 88;
    KeInitializeSpinLock((PKSPIN_LOCK)v5 + 14);
    *((_DWORD *)v5 + 30) = 0;
    v5[44] ^= (v5[44] ^ (2 * *(_BYTE *)(*(_QWORD *)(v2 + 40) + 8LL))) & 4;
    result = 0LL;
    a1[1] = (__int64)v5;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_943cfcd5b35b346715be0f0f76ba4fa6_Traceguids);
    }
    return 3221225626LL;
  }
  return result;
}
