/*
 * XREFs of ??_G?$CMultitaskingViewTaskCallback@V_lambda_fa79608a397d8a5b877981e9d27363e7_@@@@UEAAPEAXI@Z @ 0x1804240B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x18009E9D4 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     _lambda_fa79608a397d8a5b877981e9d27363e7_::__lambda_fa79608a397d8a5b877981e9d27363e7_ @ 0x180423D20 (_lambda_fa79608a397d8a5b877981e9d27363e7_--__lambda_fa79608a397d8a5b877981e9d27363e7_.c)
 */

__int64 __fastcall CMultitaskingViewTaskCallback<_lambda_fa79608a397d8a5b877981e9d27363e7_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_fa79608a397d8a5b877981e9d27363e7_::__lambda_fa79608a397d8a5b877981e9d27363e7_((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
