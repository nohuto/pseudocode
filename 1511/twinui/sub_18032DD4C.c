/*
 * XREFs of sub_18032DD4C @ 0x18032DD4C
 * Callers:
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 * Callees:
 *     sub_180334DA4 @ 0x180334DA4 (sub_180334DA4.c)
 *     sub_180334ED8 @ 0x180334ED8 (sub_180334ED8.c)
 */

__int64 __fastcall sub_18032DD4C(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx
  int v4; // ecx

  v3 = *a3;
  v4 = *(_DWORD *)(*(_QWORD *)a1 + 600LL);
  if ( v4 != *(_DWORD *)(*a3 + 276) )
  {
    *(_DWORD *)(v3 + 276) = v4;
    sub_180334DA4(v3, 0LL);
    sub_180334ED8(v3);
  }
  return 1LL;
}
