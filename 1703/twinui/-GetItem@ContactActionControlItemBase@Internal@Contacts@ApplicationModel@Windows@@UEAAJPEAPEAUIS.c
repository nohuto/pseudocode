/*
 * XREFs of ?GetItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUIShellItem@@@Z @ 0x18023B790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::GetItem(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this,
        IShellItem **ppsi)
{
  AgileGitPtr *p_spFactory; // rcx

  *ppsi = 0LL;
  p_spFactory = (AgileGitPtr *)&this->_spFactory;
  if ( p_spFactory->_spAgileReference.ptr_ )
    return AgileGitPtr::CopyLocal(p_spFactory, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppsi);
  else
    return 2147549183LL;
}
