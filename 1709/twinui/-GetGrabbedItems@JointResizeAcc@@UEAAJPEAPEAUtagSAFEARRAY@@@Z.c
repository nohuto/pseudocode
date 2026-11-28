/*
 * XREFs of ?GetGrabbedItems@JointResizeAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1802AB080
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E6D54 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetSafeArray@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAPEAUtagSAFEARRAY@@@Z @ 0x1802AB220 (-GetSafeArray@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAPEAUtagSAFEARRAY@@@Z.c)
 */

__int64 __fastcall JointResizeAcc::GetGrabbedItems(JointResizeAcc *this, tagSAFEARRAY **retVal)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT SafeArray; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> spProvider; // [rsp+30h] [rbp+8h] BYREF

  *retVal = 0LL;
  spProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&spProvider);
  v4 = (*(__int64 (__fastcall **)(unsigned __int64 *, GUID *, Microsoft::WRL::ComPtr<IRawElementProviderSimple> *))this[-1].m_dropEffect._cchStringDataCapacity)(
         &this[-1].m_dropEffect._cchStringDataCapacity,
         &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
         &spProvider);
  v5 = v4;
  if ( v4 >= 0 )
  {
    SafeArray = AccessibilityHelpers::GetSafeArray(spProvider.ptr_, retVal);
    v5 = SafeArray;
    if ( SafeArray < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x96u,
        "shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp",
        SafeArray);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x95u,
      "shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp",
      v4);
  }
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&spProvider);
  return v5;
}
