/*
 * XREFs of ?UnregisterBeginEndListener@ObservableObjectArray@@UEAAJK@Z @ 0x1800E61E0
 * Callers:
 *     ?UnregisterBeginEndListener@SwitchItemFilteredCollection@@UEAAJK@Z @ 0x1801456D0 (-UnregisterBeginEndListener@SwitchItemFilteredCollection@@UEAAJK@Z.c)
 *     _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Unregister @ 0x18014A210 (_anonymous_namespace_--ObservableObjectArrayBeginEndEventRegistration--Unregister.c)
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x1800E6280 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ObservableObjectArray::UnregisterBeginEndListener(ObservableObjectArray *this, unsigned int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CGITRegistrationList::Unregister((ObservableObjectArray *)((char *)this + 88), a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
      (const char *)(unsigned int)v2,
      v5);
  return v3;
}
