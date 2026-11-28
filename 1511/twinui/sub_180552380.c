/*
 * XREFs of sub_180552380 @ 0x180552380
 * Callers:
 *     sub_1802D2BD0 @ 0x1802D2BD0 (sub_1802D2BD0.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_180130D94 @ 0x180130D94 (sub_180130D94.c)
 *     sub_180552250 @ 0x180552250 (sub_180552250.c)
 */

__int64 __fastcall sub_180552380(const CHAR *a1, char a2, __int64 a3, _WORD *a4, unsigned int a5)
{
  int v6; // ebx
  wchar_t **v7; // rax
  int v8; // edi
  const WCHAR *v9; // r8
  wchar_t *v10; // r8

  v6 = a2 & 4;
  v7 = sub_180552250(a1, v6);
  v8 = 0;
  if ( v6 )
  {
    if ( v7 && (v9 = (const WCHAR *)*v7) != 0LL )
      v8 = 1;
    else
      v9 = &pszDefault;
    sub_18004C07C(a4, a5, (__int64)v9);
  }
  else
  {
    if ( v7 && (v10 = v7[1]) != 0LL )
      v8 = 1;
    else
      v10 = (wchar_t *)&unk_1805F60E8;
    sub_180130D94(a4, a5, (__int64)v10);
  }
  return v8 == 0 ? 0x80004005 : 0;
}
