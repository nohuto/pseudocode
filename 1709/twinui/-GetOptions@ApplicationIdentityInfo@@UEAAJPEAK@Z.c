/*
 * XREFs of ?GetOptions@ApplicationIdentityInfo@@UEAAJPEAK@Z @ 0x1800B8740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationIdentityInfo::GetOptions(
        CActivatedEventArgsBase *this,
        Windows::ApplicationModel::Activation::ActivationKind *value)
{
  *value = this->_kind;
  return 0LL;
}
