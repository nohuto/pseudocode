/*
 * XREFs of sub_18027EE20 @ 0x18027EE20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180024B24 @ 0x180024B24 (sub_180024B24.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1801DC890 @ 0x1801DC890 (sub_1801DC890.c)
 */

__int64 __fastcall sub_18027EE20(__int64 a1, volatile signed __int32 *a2, _QWORD *a3, _DWORD *a4)
{
  IUnknown *v4; // rbp
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdi

  *a3 = 0LL;
  v4 = (IUnknown *)(a1 - 120);
  *a4 = 0;
  v6 = -2147024809;
  v7 = sub_1801DC890(a1 - 120, a2);
  v8 = v7;
  if ( v7 == 2 || v7 == 8 )
  {
    v6 = sub_180024B24(v4, 5, &xmmword_18060B190, a3);
    if ( v6 >= 0 && (qword_18075F640 & 8) != 0 )
      sub_1800E4BD8(RegHandle, &stru_18065A3E0, dword_1806B1388[v8]);
  }
  return (unsigned int)v6;
}
