/*
 * XREFs of ??$GetStringVector@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAPEAGPEAK@Z @ 0x180488A7C
 * Callers:
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180488B58 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::GetStringVector<unsigned short const *>(
        CPropertyStoreHelperBase<INamedPropertyStore> *this,
        const unsigned __int16 *key,
        wchar_t ***pprgsz,
        unsigned int *pcElems)
{
  INamedPropertyStore *pStore; // rcx
  HRESULT v7; // ebx
  CPropVariant propvar; // [rsp+20h] [rbp-28h] BYREF

  *pprgsz = 0LL;
  *pcElems = 0;
  pStore = this->_pStore;
  propvar.vt = 0;
  v7 = pStore->GetNamedValue(pStore, key, &propvar);
  if ( v7 >= 0 )
    v7 = PropVariantToStringVectorAlloc(&propvar, pprgsz, pcElems);
  PropVariantClear(&propvar);
  return (unsigned int)v7;
}
