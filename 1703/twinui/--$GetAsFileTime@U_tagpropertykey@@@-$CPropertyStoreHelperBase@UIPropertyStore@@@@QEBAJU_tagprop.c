/*
 * XREFs of ??$GetAsFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x1800439CC
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180042E90 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x1801E6CCC (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsFileTime<_tagpropertykey>(
        CPropertyStoreHelperBase<IPropertyStore> *this,
        _tagpropertykey *key,
        _FILETIME *value)
{
  IPropertyStore *pStore; // rcx
  HRESULT v5; // ebx
  _GUID fmtid; // [rsp+20h] [rbp-48h] BYREF
  unsigned int pid; // [rsp+30h] [rbp-38h]
  CPropVariant propVar; // [rsp+40h] [rbp-28h] BYREF

  pStore = this->_pStore;
  fmtid = key->fmtid;
  propVar.vt = 0;
  pid = key->pid;
  v5 = pStore->GetValue(pStore, (const _tagpropertykey *)&fmtid, &propVar);
  if ( v5 >= 0 && !propVar.vt )
    v5 = -2147023728;
  if ( v5 >= 0 )
    v5 = PropVariantToFileTime(&propVar, 0, value);
  PropVariantClear(&propVar);
  return (unsigned int)v5;
}
