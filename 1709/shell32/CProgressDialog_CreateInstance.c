/*
 * XREFs of CProgressDialog_CreateInstance @ 0x18035EE50
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CProgressDialog@@QEAA@XZ @ 0x180358AA4 (--0CProgressDialog@@QEAA@XZ.c)
 *     ?InitProgressDialog@CProgressDialog@@QEAAJXZ @ 0x180359830 (-InitProgressDialog@CProgressDialog@@QEAAJXZ.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x180359C30 (-Release@CProgressDialog@@UEAAKXZ.c)
 */

__int64 __fastcall CProgressDialog_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT inited; // edi
  CProgressDialog *v6; // rax
  CProgressDialog *v7; // rbx

  *a3 = 0LL;
  inited = -2147024882;
  v6 = (CProgressDialog *)DirectUI::HAllocAndZero((DirectUI *)0x138);
  if ( v6 )
    v7 = CProgressDialog::CProgressDialog(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    inited = CProgressDialog::InitProgressDialog(v7);
    if ( inited >= 0 )
      inited = QISearch(v7, &stru_180500F60, a2, a3);
    CProgressDialog::Release(v7);
  }
  return (unsigned int)inited;
}
