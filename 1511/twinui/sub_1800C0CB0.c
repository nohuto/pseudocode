/*
 * XREFs of sub_1800C0CB0 @ 0x1800C0CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C0D8C @ 0x1800C0D8C (sub_1800C0D8C.c)
 */

__int64 __fastcall sub_1800C0CB0(__int64 a1, int a2, unsigned int a3, int a4, LPVOID *Ptr)
{
  __int64 v5; // rdi
  int v9; // edx
  _UNKNOWN **v10; // rax

  v5 = a1 - 24;
  *Ptr = 0LL;
  if ( !*(_DWORD *)(a1 - 24 + 56) )
    _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 56), GetCurrentThreadId(), 0);
  if ( *(_DWORD *)(v5 + 56) != GetCurrentThreadId() )
    return 2147549454LL;
  if ( a2 )
  {
    if ( a3 < 9 )
    {
      v10 = &off_180601090;
      return sub_1800C0D8C(v5, v9, (unsigned int)v10 + 16 * a3, a4, Ptr);
    }
  }
  else if ( a3 < 2 )
  {
    v10 = &off_180602A70;
    return sub_1800C0D8C(v5, v9, (unsigned int)v10 + 16 * a3, a4, Ptr);
  }
  return 2147483659LL;
}
