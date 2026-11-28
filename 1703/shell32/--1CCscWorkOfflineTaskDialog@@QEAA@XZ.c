/*
 * XREFs of ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x1803BD150
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x1803BD2EC (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 * Callees:
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x18019AC7C (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x18019AD10 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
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
