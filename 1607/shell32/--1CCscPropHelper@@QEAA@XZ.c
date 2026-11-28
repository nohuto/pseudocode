/*
 * XREFs of ??1CCscPropHelper@@QEAA@XZ @ 0x180093CBC
 * Callers:
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x180508AB8 (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 * Callees:
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ @ 0x180186AC0 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ.c)
 *     ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ @ 0x180186B9C (-Release@-$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ.c)
 */

void __fastcall CCscPropHelper::~CCscPropHelper(void **this)
{
  if ( this[4] )
  {
    CComTaskThread<CCscComTaskContext>::TerminateThread();
    CComTaskThread<CCscComTaskContext>::Release(this[4]);
    this[4] = 0LL;
  }
  *this = &CComTaskContext::`vftable';
}
