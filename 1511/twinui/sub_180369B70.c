/*
 * XREFs of sub_180369B70 @ 0x180369B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_180373840 @ 0x180373840 (sub_180373840.c)
 */

__int64 __fastcall sub_180369B70(__int64 a1, __int64 a2, int *a3)
{
  int v4; // esi
  __int64 v5; // rdx
  int v6; // ebx
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v4 = a2;
  v6 = sub_180370058(a1 - 176, a2, &v9);
  if ( v6 >= 0 )
  {
    v7 = sub_180373840(*(unsigned int *)(v9 + 552), v5);
    *a3 = v7;
    if ( (qword_18075F640 & 8) != 0 )
      sub_18025D628(RegHandle, &stru_18065A780, v4, v7);
  }
  return (unsigned int)v6;
}
