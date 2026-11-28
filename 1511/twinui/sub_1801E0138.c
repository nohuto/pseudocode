/*
 * XREFs of sub_1801E0138 @ 0x1801E0138
 * Callers:
 *     sub_18058F6B0 @ 0x18058F6B0 (sub_18058F6B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1801E0138(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  char v2; // di
  int v5; // eax
  unsigned int v6; // eax
  int v7; // ecx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !a2 )
    return 1;
  if ( (*(_BYTE *)(a1 + 48) & 2) != 0 )
    return 0;
  v8 = 0LL;
  sub_180008184(&v8);
  v5 = (**a2)(a2, &stru_1805F5EB8, &v8);
  if ( v5 == -2147417848
    || v5 == -2147418094
    || v5 == -2147418105
    || (v6 = v5 + 2147023179, v6 <= 9) && (v7 = 545, _bittest(&v7, v6)) )
  {
    v2 = 1;
  }
  sub_180008184(&v8);
  return v2;
}
