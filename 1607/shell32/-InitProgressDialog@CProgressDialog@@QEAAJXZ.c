/*
 * XREFs of ?InitProgressDialog@CProgressDialog@@QEAAJXZ @ 0x18002265C
 * Callers:
 *     CProgressDialog_CreateInstance @ 0x180024D50 (CProgressDialog_CreateInstance.c)
 * Callees:
 *     ?Release@CProgressTimer@@UEAAKXZ @ 0x1800246C0 (-Release@CProgressTimer@@UEAAKXZ.c)
 *     ??0CProgressTimer@@QEAA@XZ @ 0x180024C04 (--0CProgressTimer@@QEAA@XZ.c)
 *     ??$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z @ 0x180024C7C (--$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CProgressDialog::InitProgressDialog(CProgressDialog *this)
{
  void **v1; // rsi
  unsigned int v2; // edi
  unsigned __int64 v3; // rdx
  CProgressTimer *v4; // rax
  CProgressTimer *v5; // rbx

  v1 = (void **)((char *)this + 80);
  SafeRelease<IProgressTimer>((char *)this + 80);
  *v1 = 0LL;
  v2 = -2147024882;
  v4 = (CProgressTimer *)DirectUI::HAllocAndZero((DirectUI *)0x2320, v3);
  if ( v4 )
    v5 = CProgressTimer::CProgressTimer(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v2 = QISearch(v5, &stru_1805A6078, &GUID_bddc4e42_14a4_47d3_ae67_145b979c65e8, v1);
    CProgressTimer::Release(v5);
  }
  return v2;
}
