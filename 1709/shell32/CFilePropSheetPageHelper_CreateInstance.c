/*
 * XREFs of CFilePropSheetPageHelper_CreateInstance @ 0x180310E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CFilePropSheetPageHelper@@UEAAKXZ @ 0x180302B30 (-Release@CFilePropSheetPageHelper@@UEAAKXZ.c)
 */

__int64 __fastcall CFilePropSheetPageHelper_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _DWORD *v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v5 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &CFilePropSheetPageHelper::`vftable';
    v6 = QISearch(v5, &`CFilePropSheetPageHelper::QueryInterface'::`2'::qit, a2, a3);
    v7 = v6;
    if ( v6 >= 0 )
      v7 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xE99,
        (__int64)"shell\\shell32\\mulprsht.cpp",
        (const char *)(unsigned int)v6);
  }
  else
  {
    v7 = -2147024882;
    v5 = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE98,
      (__int64)"shell\\shell32\\mulprsht.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v5 )
    CFilePropSheetPageHelper::Release((CFilePropSheetPageHelper *)v5);
  return v7;
}
