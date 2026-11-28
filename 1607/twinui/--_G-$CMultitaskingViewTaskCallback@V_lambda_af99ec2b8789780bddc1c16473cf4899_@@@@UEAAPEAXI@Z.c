/*
 * XREFs of ??_G?$CMultitaskingViewTaskCallback@V_lambda_af99ec2b8789780bddc1c16473cf4899_@@@@UEAAPEAXI@Z @ 0x18000A120
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewTaskCallback@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014FAA0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIMultitasking.c)
 * Callees:
 *     _lambda_af99ec2b8789780bddc1c16473cf4899_::__lambda_af99ec2b8789780bddc1c16473cf4899_ @ 0x18000A180 (_lambda_af99ec2b8789780bddc1c16473cf4899_--__lambda_af99ec2b8789780bddc1c16473cf4899_.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x18009E9D4 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 */

_DWORD *__fastcall CMultitaskingViewTaskCallback<_lambda_af99ec2b8789780bddc1c16473cf4899_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_af99ec2b8789780bddc1c16473cf4899_::__lambda_af99ec2b8789780bddc1c16473cf4899_(a1 + 10);
  a1[9] = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
