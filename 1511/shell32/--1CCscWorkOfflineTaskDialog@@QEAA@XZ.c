/*
 * XREFs of ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x180430EF8
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x18043107C (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 * Callees:
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x18021FC24 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x18021FCBC (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 */

void __fastcall CCscWorkOfflineTaskDialog::~CCscWorkOfflineTaskDialog(CCscWorkOfflineTaskDialog *this)
{
  __int64 i; // rsi
  __int64 v3; // rcx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 110); i = (unsigned int)(i + 1) )
  {
    LocalFree(**(HLOCAL **)(*((_QWORD *)this + 54) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 54) + 8 * i));
  }
  CoTaskMemFree(*((LPVOID *)this + 54));
  v3 = *((_QWORD *)this + 53);
  if ( v3 )
  {
    CComTaskThread<CCscUiComTaskContext>::TerminateThread(v3);
    CComTaskThread<CCscUiComTaskContext>::Release(*((char **)this + 53));
  }
  *((_QWORD *)this + 49) = &CComTaskContext::`vftable';
}
