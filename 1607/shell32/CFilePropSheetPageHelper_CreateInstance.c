/*
 * XREFs of CFilePropSheetPageHelper_CreateInstance @ 0x1803A8810
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CFilePropSheetPageHelper@@UEAAKXZ @ 0x18039AC40 (-Release@CFilePropSheetPageHelper@@UEAAKXZ.c)
 */

__int64 __fastcall CFilePropSheetPageHelper_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _DWORD *v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r9
  HRESULT v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v5 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &CFilePropSheetPageHelper::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
  {
    v6 = -2147024882;
    v7 = 3740LL;
    v8 = 2147942414LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v7, (__int64)"shell\\shell32\\mulprsht.cpp", (const char *)v8);
    goto LABEL_10;
  }
  v9 = QISearch(v5, &`CFilePropSheetPageHelper::QueryInterface'::`2'::qit, a2, a3);
  v6 = v9;
  if ( v9 < 0 )
  {
    v8 = (unsigned int)v9;
    v7 = 3741LL;
    goto LABEL_8;
  }
  v6 = 0;
LABEL_10:
  if ( v5 )
    CFilePropSheetPageHelper::Release((CFilePropSheetPageHelper *)v5);
  return v6;
}
