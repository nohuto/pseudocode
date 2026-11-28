/*
 * XREFs of ??1CCscPropHelper@@QEAA@XZ @ 0x1800DDDD8
 * Callers:
 *     ??1CFSFolder@@MEAA@XZ @ 0x1800969FC (--1CFSFolder@@MEAA@XZ.c)
 *     ??1CNetFolder@@EEAA@XZ @ 0x18032E454 (--1CNetFolder@@EEAA@XZ.c)
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x180537E94 (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 * Callees:
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x18021FC24 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x18021FCBC (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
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
