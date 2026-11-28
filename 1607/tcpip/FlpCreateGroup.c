/*
 * XREFs of FlpCreateGroup @ 0x1C00A9C10
 * Callers:
 *     Fl8AddGroup @ 0x1C00A96F0 (Fl8AddGroup.c)
 * Callees:
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 */

__int64 __fastcall FlpCreateGroup(__int64 a1, const void *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx

  v4 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 536LL), a2);
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = a1;
    *(_BYTE *)(v4 + 8) = 1;
    *(_QWORD *)(v4 + 32) = 1LL;
    memmove((void *)(v4 + 40), a2, *(unsigned __int8 *)(a1 + 986));
    return v5;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_53d2def84d8437def7c9315ca992e7a5_Traceguids,
        *(unsigned int *)(a1 + 936));
    }
    return 0LL;
  }
}
