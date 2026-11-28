/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z @ 0x1800B118C
 * Callers:
 *     ?BringUpSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B07AC (-BringUpSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TearDownSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0EC4 (-TearDownSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z @ 0x1800B0A1C (-Destroy@-$DestroyThreadPoolWait@$0A@@details@wil@@SAXPEAU_TP_WAIT@@@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,0,std::nullptr_t>>::reset(
        _TP_WAIT **a1,
        _TP_WAIT *a2)
{
  _TP_WAIT *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolWait<0>::Destroy(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
