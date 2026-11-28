/*
 * XREFs of ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E7120
 * Callers:
 *     ?_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801EA4EC (-_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataS.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C0854 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180189634 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
        CPropertyStoreHelperBase<IPropertyStore> *this,
        _tagpropertykey *key,
        const _GUID *riid,
        void **ppv)
{
  int FailIf; // eax
  unsigned int v7; // ebx
  _tagpropertykey v9; // [rsp+20h] [rbp-48h] BYREF
  CPropVariant propvar; // [rsp+40h] [rbp-28h] BYREF

  v9.fmtid = key->fmtid;
  propvar.vt = 0;
  v9.pid = key->pid;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             (wil::PropertyStoreHelperBase<IPropertyStore> *)this,
             &v9,
             &propvar);
  *ppv = 0LL;
  v7 = FailIf;
  if ( FailIf >= 0 )
  {
    v7 = -2147467262;
    if ( propvar.vt == 13 || propvar.vt == 66 )
      v7 = (**(__int64 (__fastcall ***)(unsigned __int64, const _GUID *, void **))propvar.decVal.Lo64)(
             propvar.decVal.Lo64,
             riid,
             ppv);
  }
  PropVariantClear(&propvar);
  return v7;
}
