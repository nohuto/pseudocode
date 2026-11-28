/*
 * XREFs of sub_1803D2350 @ 0x1803D2350
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D2210 @ 0x1803D2210 (sub_1803D2210.c)
 */

__int64 __fastcall sub_1803D2350(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 == 689 && (a3 == 2 || a3 == 4) )
  {
    v4 = *(_QWORD *)(a1 + 88);
    if ( !v4 )
      v4 = *(_QWORD *)(a1 + 96);
    if ( v4 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      sub_1803D2210(a1 - 32, a1 + 88, *(_QWORD *)&SystemTimeAsFileTime);
    }
  }
  return 0LL;
}
