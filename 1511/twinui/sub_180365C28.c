/*
 * XREFs of sub_180365C28 @ 0x180365C28
 * Callers:
 *     sub_180365CE0 @ 0x180365CE0 (sub_180365CE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804E4028 @ 0x1804E4028 (sub_1804E4028.c)
 */

__int64 __fastcall sub_180365C28(__int64 a1)
{
  unsigned __int64 i; // rdi

  *(_QWORD *)a1 = &off_180678F90;
  *(_QWORD *)(a1 + 8) = off_180678F70;
  *(_QWORD *)(a1 + 16) = off_180679000;
  *(_QWORD *)(a1 + 24) = off_180678FE0;
  *(_QWORD *)(a1 + 32) = off_180678F28;
  sub_1804E4028(a1 + 112);
  if ( *(_QWORD *)(a1 + 80) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 88); ++i )
      sub_180008184((__int64 *)(*(_QWORD *)(a1 + 80) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(a1 + 80));
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  CoTaskMemFree(*(LPVOID *)(a1 + 72));
  *(_DWORD *)(a1 + 60) = -1073741823;
  return sub_1800CA7D0((__int64 *)(a1 + 48));
}
