/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132__1__1_::Invoke @ 0x1802EA080
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x180228EE0 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_15226909e3727a721200a4d44fc78132_::operator() @ 0x1802E951C (_lambda_15226909e3727a721200a4d44fc78132_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132__1__1_::Invoke(
        __int64 a1,
        __int64 a2)
{
  signed int v2; // eax
  unsigned int v3; // ebx

  v2 = lambda_15226909e3727a721200a4d44fc78132_::operator()((_QWORD *)(a1 + 16), a2);
  v3 = v2;
  if ( v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  return v3;
}
