/*
 * XREFs of sub_1805492A0 @ 0x1805492A0
 * Callers:
 *     sub_1800CBE50 @ 0x1800CBE50 (sub_1800CBE50.c)
 *     sub_180549140 @ 0x180549140 (sub_180549140.c)
 *     sub_180549250 @ 0x180549250 (sub_180549250.c)
 *     sub_180549300 @ 0x180549300 (sub_180549300.c)
 * Callees:
 *     ResetEvent @ 0x18014BCE2 (ResetEvent.c)
 */

__int32 __fastcall sub_1805492A0(__int64 a1, __int32 a2)
{
  __int32 result; // eax
  void *v3; // rcx

  if ( *(_DWORD *)(a1 + 64) != a2 )
  {
    result = _InterlockedExchange((volatile __int32 *)(a1 + 64), a2);
    v3 = *(void **)(a1 + 56);
    if ( v3 )
    {
      if ( a2 )
        return SetEvent(v3);
      else
        return ResetEvent(v3);
    }
  }
  return result;
}
