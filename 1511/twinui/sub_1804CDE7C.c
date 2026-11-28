/*
 * XREFs of sub_1804CDE7C @ 0x1804CDE7C
 * Callers:
 *     sub_1804CCC44 @ 0x1804CCC44 (sub_1804CCC44.c)
 *     sub_1804CDF64 @ 0x1804CDF64 (sub_1804CDF64.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1804C2058 @ 0x1804C2058 (sub_1804C2058.c)
 */

__int64 __fastcall sub_1804CDE7C(__int64 a1, UINT a2, WPARAM a3, LPARAM a4)
{
  signed __int32 v5; // ebx

  _InterlockedIncrement((volatile signed __int32 *)(a3 + 5296));
  if ( PostMessageW(*(HWND *)(a1 + 120), a2, a3, a4) )
  {
    return 0;
  }
  else
  {
    v5 = sub_1800B1F90();
    if ( v5 < 0 )
      sub_1804C2058(a3);
  }
  return (unsigned int)v5;
}
