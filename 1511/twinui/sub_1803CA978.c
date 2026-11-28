/*
 * XREFs of sub_1803CA978 @ 0x1803CA978
 * Callers:
 *     sub_1803CA75C @ 0x1803CA75C (sub_1803CA75C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_1803CA978(__int64 a1)
{
  unsigned int v1; // ebx
  bool v3; // zf
  __int64 v4; // rcx

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 96) )
  {
    v3 = *(_BYTE *)(a1 + 312) == 0;
    v4 = 136315016LL;
    if ( !v3 )
      v4 = 140509320LL;
    *(_QWORD *)(a1 + 96) = CreateWindowInBand(v4, L"LauncherTipWnd", 0LL, 0x80000000LL, 0, 0);
  }
  if ( !*(_QWORD *)(a1 + 96) )
    return (unsigned int)sub_1800B1F90();
  return v1;
}
