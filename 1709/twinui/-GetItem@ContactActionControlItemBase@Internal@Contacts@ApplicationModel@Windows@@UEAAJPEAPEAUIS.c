/*
 * XREFs of ?GetItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUIShellItem@@@Z @ 0x18021EC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::GetItem(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this,
        IShellItem **ppsi)
{
  AgileGitPtr *v2; // rcx

  *ppsi = 0LL;
  v2 = (AgileGitPtr *)&this->gap20;
  if ( v2->_spAgileReference.ptr_ )
    return AgileGitPtr::CopyLocal(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppsi);
  else
    return 2147549183LL;
}
