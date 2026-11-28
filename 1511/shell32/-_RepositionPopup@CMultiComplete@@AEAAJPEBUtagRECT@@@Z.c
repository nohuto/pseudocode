/*
 * XREFs of ?_RepositionPopup@CMultiComplete@@AEAAJPEBUtagRECT@@@Z @ 0x180483CF0
 * Callers:
 *     ?OnRequestReposition@CMultiComplete@@UEAAJPEBUtagRECT@@@Z @ 0x180482660 (-OnRequestReposition@CMultiComplete@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180483128 (-_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z @ 0x180516218 (-CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z.c)
 */

__int64 __fastcall CMultiComplete::_RepositionPopup(HWND *this, const struct tagRECT *a2)
{
  unsigned int v2; // edi
  HWND v4; // r14
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF

  v2 = 0;
  if ( this[8] )
  {
    GetWindowRect(this[5], &Rect);
    v4 = this[7];
    if ( v4 )
      (*(void (__fastcall **)(HWND, tagRECT *))(*(_QWORD *)v4 + 72LL))(this[7], &Rect);
    CalcDropDownRect(&Rect);
    return (*(unsigned int (__fastcall **)(HWND, _QWORD, _QWORD))(*(_QWORD *)this[8] + 192LL))(this[8], 0LL, 0LL);
  }
  return v2;
}
