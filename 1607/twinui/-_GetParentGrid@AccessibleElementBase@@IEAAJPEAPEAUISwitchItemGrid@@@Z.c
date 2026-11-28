/*
 * XREFs of ?_GetParentGrid@AccessibleElementBase@@IEAAJPEAPEAUISwitchItemGrid@@@Z @ 0x1804350E0
 * Callers:
 *     ?_GetGridItemCoordinates@AccessibleElementBase@@IEAAJPEAH0@Z @ 0x180434FF8 (-_GetGridItemCoordinates@AccessibleElementBase@@IEAAJPEAH0@Z.c)
 *     ?get_ContainingGrid@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x180435390 (-get_ContainingGrid@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180043DC8 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AccessibleElementBase::_GetParentGrid(AccessibleElementBase *this, struct ISwitchItemGrid **a2)
{
  int Element; // ebx
  bool v5; // bl
  _QWORD *v6; // rbx
  struct ISwitchItemGrid *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct ISwitchItemGrid *v10; // [rsp+48h] [rbp+28h] BYREF
  void *v11; // [rsp+50h] [rbp+30h] BYREF
  __int64 v12; // [rsp+58h] [rbp+38h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((__int64 *)&v11);
  Element = AccessibleElementBase::_GetElement(this, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v11);
  if ( Element >= 0 )
  {
    v5 = *(_QWORD *)(*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v11 + 24LL))(v11, &v12) == 0LL;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v12);
    if ( v5 )
    {
      Element = -2147220991;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2EA,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
        (const char *)0x80040201LL);
    }
    else
    {
      v10 = 0LL;
      v6 = (_QWORD *)(*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v11 + 24LL))(v11, &v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      Element = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v6)(
                  *v6,
                  &GUID_32fb1eed_1f54_4f39_8ace_bc73caac51e2,
                  (__int64 *)&v10);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v12);
      if ( Element >= 0 )
      {
        v7 = v10;
        v10 = 0LL;
        Element = 0;
        *a2 = v7;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2EE,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          (const char *)(unsigned int)Element);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((__int64 *)&v11);
  return (unsigned int)Element;
}
