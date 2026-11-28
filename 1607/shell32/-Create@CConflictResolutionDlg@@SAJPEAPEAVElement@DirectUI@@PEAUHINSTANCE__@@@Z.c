/*
 * XREFs of ?Create@CConflictResolutionDlg@@SAJPEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z @ 0x18042FA14
 * Callers:
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180430870 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::Create(struct DirectUI::Element **a1, HINSTANCE a2)
{
  unsigned int v3; // edi
  DirectUI::HWNDElement *v4; // rax
  struct DirectUI::Element *v5; // rbx

  *a1 = 0LL;
  v3 = -2147024882;
  v4 = (DirectUI::HWNDElement *)DirectUI::HAllocAndZero((DirectUI *)0x190);
  v5 = v4;
  if ( v4 )
  {
    DirectUI::HWNDElement::HWNDElement(v4);
    *a1 = v5;
    *(_QWORD *)v5 = &CConflictResolutionDlg::`vftable';
    *((_QWORD *)v5 + 46) = 0LL;
    *((_QWORD *)v5 + 49) = 0LL;
    return 0;
  }
  return v3;
}
