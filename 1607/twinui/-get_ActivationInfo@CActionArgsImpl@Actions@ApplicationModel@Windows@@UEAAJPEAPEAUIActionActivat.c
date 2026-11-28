/*
 * XREFs of ?get_ActivationInfo@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUIActionActivationInfo@234@@Z @ 0x1802B7750
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::get_ActivationInfo(
        Windows::ApplicationModel::Actions::CActionArgsImpl *this,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo **a2)
{
  __int64 result; // rax
  AgileGitPtr *v3; // rcx

  result = 0LL;
  v3 = (Windows::ApplicationModel::Actions::CActionArgsImpl *)((char *)this + 64);
  *a2 = 0LL;
  if ( *(_QWORD *)v3 )
    return AgileGitPtr::CopyLocal(v3, &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd, (void **)a2);
  return result;
}
