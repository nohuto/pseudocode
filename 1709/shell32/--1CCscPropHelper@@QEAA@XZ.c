/*
 * XREFs of ??1CCscPropHelper@@QEAA@XZ @ 0x18033F760
 * Callers:
 *     ??1CNetFolder@@EEAA@XZ @ 0x18033F798 (--1CNetFolder@@EEAA@XZ.c)
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x18048E874 (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 * Callees:
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1803C1CCC (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1803C1D2C (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 */

void __fastcall CCscPropHelper::~CCscPropHelper(CCscPropHelper *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    CComTaskThread<CCscUiComTaskContext>::TerminateThread(v2);
    CComTaskThread<CCscUiComTaskContext>::Release(*((void **)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
  *(_QWORD *)this = &CComTaskContext::`vftable';
}
