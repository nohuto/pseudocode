/*
 * XREFs of ?SetPopupWindow@CDataTransferBrokerCallbacks@@UEAAJPEAUIPopupBase@@@Z @ 0x1803EFE90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::SetPopupWindow(
        CDataTransferBrokerCallbacks *this,
        IPopupBase *pShareUIPopupWindow)
{
  IAgileReference **p_pszAppId; // rbx
  wchar_t *pszAppId; // rcx
  int AgileReference; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_pszAppId = (IAgileReference **)&this->_sharingActivationInfo.pszAppId;
  pszAppId = this->_sharingActivationInfo.pszAppId;
  *p_pszAppId = 0LL;
  if ( pszAppId )
    (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)pszAppId + 16LL))(pszAppId);
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                     pShareUIPopupWindow,
                     p_pszAppId);
  v6 = AgileReference;
  if ( AgileReference < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x654u, "internal\\sdk\\inc\\wil\\com.h", AgileReference);
  return v6;
}
