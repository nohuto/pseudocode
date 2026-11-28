/*
 * XREFs of _lambda_a6c7c853bafc99c46def5e1c4c625db5_::__lambda_a6c7c853bafc99c46def5e1c4c625db5_ @ 0x180352DFC
 * Callers:
 *     _BadgeWindow::EnsureIcon_::_1_::dtor$1 @ 0x180353701 (_BadgeWindow--EnsureIcon_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBadgeWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803544C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBadgeWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 */

__int64 __fastcall lambda_a6c7c853bafc99c46def5e1c4c625db5_::__lambda_a6c7c853bafc99c46def5e1c4c625db5_(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBadgeWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(result);
  }
  return result;
}
