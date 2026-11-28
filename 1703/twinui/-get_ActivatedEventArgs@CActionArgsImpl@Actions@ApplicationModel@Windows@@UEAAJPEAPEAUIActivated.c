/*
 * XREFs of ?get_ActivatedEventArgs@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUIActivatedEventArgs@Activation@34@@Z @ 0x1801B0AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_ActivatedEventArgs(
        Windows::ApplicationModel::Actions::CActionArgsImpl *this,
        Windows::ApplicationModel::Activation::IActivatedEventArgs **ppActivatedEventArgs)
{
  __int64 result; // rax
  AgileGitPtr *p_gpActivatedEventArgs; // rcx

  result = 0LL;
  p_gpActivatedEventArgs = &this->_gpActivatedEventArgs;
  *ppActivatedEventArgs = 0LL;
  if ( p_gpActivatedEventArgs->_spAgileReference.ptr_ )
    return AgileGitPtr::CopyLocal(
             p_gpActivatedEventArgs,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             (void **)ppActivatedEventArgs);
  return result;
}
