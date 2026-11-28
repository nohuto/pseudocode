/*
 * XREFs of ?RefreshUsageData@CExtensionListItem@@UEAAJXZ @ 0x1804BCF50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x1804BDDD0 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 */

HRESULT __fastcall CExtensionListItem::RefreshUsageData(CExtensionListItem *this)
{
  HRESULT result; // eax
  IExtensionStateManager *ptr; // rcx
  __int16 v4; // [rsp+20h] [rbp-28h] BYREF
  long double v5; // [rsp+28h] [rbp-20h]
  long double dbRank; // [rsp+50h] [rbp+8h] BYREF

  if ( !this->_spStateMgr.ptr_ )
    return -2147467259;
  result = CExtensionListItem::_GetMFURank((CExtensionListItem *)((char *)this - 8), &dbRank);
  if ( result >= 0 )
  {
    ptr = this->_spStateMgr.ptr_;
    v5 = dbRank;
    v4 = 5;
    return ptr->RemoveFromPinnedList(ptr, (IExtensionListItem *)&PKEY_AppContract_Relevance, (EXTENSION_STATE *)&v4);
  }
  return result;
}
