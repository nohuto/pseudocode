/*
 * XREFs of sub_1802F203C @ 0x1802F203C
 * Callers:
 *     sub_1802F18F8 @ 0x1802F18F8 (sub_1802F18F8.c)
 * Callees:
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_1802F2668 @ 0x1802F2668 (sub_1802F2668.c)
 *     sub_18054D6B8 @ 0x18054D6B8 (sub_18054D6B8.c)
 *     sub_180550788 @ 0x180550788 (sub_180550788.c)
 */

__int64 __fastcall sub_1802F203C(__int64 a1, __int64 a2, void **a3, wchar_t **a4)
{
  wchar_t *v4; // rbx
  __int64 v8; // rdi
  __int64 v9; // rcx
  wchar_t *v11; // [rsp+58h] [rbp+38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp+40h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  *a3 = 0LL;
  v11 = 0LL;
  CoTaskMemFree(0LL);
  v8 = (unsigned int)sub_18054D6B8(a1, &stru_1805F66C0, &v11);
  sub_1802F2668(v11, &stru_1805F66C0, v8);
  if ( (int)v8 < 0 )
  {
LABEL_8:
    v4 = v11;
    goto LABEL_9;
  }
  pidl = 0LL;
  v8 = (unsigned int)sub_180550788(a1, &xmmword_1806B3350, &pidl);
  sub_1802F2668(v11, &xmmword_1806B3350, v8);
  if ( (int)v8 < 0
    || (LODWORD(v8) = SHCreateItemFromIDList(pidl, &stru_180612478, a3), ILFree((LPITEMIDLIST)pidl), (int)v8 < 0) )
  {
    if ( (qword_18075F640 & 0x4000) != 0 )
      sub_1800E847C(v9, &stru_180658AE0, v11);
    goto LABEL_8;
  }
  *a4 = v11;
  v11 = 0LL;
LABEL_9:
  CoTaskMemFree(v4);
  return (unsigned int)v8;
}
