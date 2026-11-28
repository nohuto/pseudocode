/*
 * XREFs of ??1CCscPropHelper@@QEAA@XZ @ 0x1800C4024
 * Callers:
 *     ??1CNetFolder@@EEAA@XZ @ 0x180342080 (--1CNetFolder@@EEAA@XZ.c)
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x18048BDC8 (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 * Callees:
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x18019AC7C (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x18019AD10 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 */

void __fastcall CCscPropHelper::~CCscPropHelper(void **this)
{
  if ( this[4] )
  {
    CComTaskThread<CCscUiComTaskContext>::TerminateThread();
    CComTaskThread<CCscUiComTaskContext>::Release(this[4]);
    this[4] = 0LL;
  }
  *this = &CComTaskContext::`vftable';
}
