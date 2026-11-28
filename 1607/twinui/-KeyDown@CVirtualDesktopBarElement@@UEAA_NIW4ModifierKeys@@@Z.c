/*
 * XREFs of ?KeyDown@CVirtualDesktopBarElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x180431210
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x1801402A0 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MapToChildNavDir@ElementHelpers@@YAII@Z @ 0x1801A8430 (-MapToChildNavDir@ElementHelpers@@YAII@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SetFocusToElement@ElementHelpers@@YAXPEAUIMultitaskingViewElement@@@Z @ 0x180430560 (-SetFocusToElement@ElementHelpers@@YAXPEAUIMultitaskingViewElement@@@Z.c)
 */

char __fastcall CVirtualDesktopBarElement::KeyDown(__int64 a1, int a2)
{
  char v4; // di
  unsigned int v5; // edi
  struct IMultitaskingViewElement *v6; // r8
  unsigned int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  ElementHelpers **v10; // rax
  struct IMultitaskingViewElement *v11; // rdx
  __int64 v13[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  ElementHelpers *v16; // [rsp+68h] [rbp+20h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 160) + 240LL))(*(_QWORD *)(a1 + 160));
  if ( !v4 )
  {
    if ( a2 == 39 )
    {
      v5 = 4;
    }
    else
    {
      if ( a2 != 37 )
        return v4;
      v5 = 3;
    }
    (*(void (__fastcall **)(__int64, ElementHelpers **, _QWORD, _QWORD, _DWORD))(*(_QWORD *)a1 + 272LL))(
      a1,
      &v16,
      *(_QWORD *)(a1 + 160),
      v5,
      0);
    if ( v16 )
    {
      if ( ElementHelpers::IsSameElement(v16, *(struct IMultitaskingViewElement **)(a1 + 736), v6) )
      {
        v7 = ElementHelpers::MapToChildNavDir((ElementHelpers *)v5);
        v15 = 0LL;
        v8 = v7;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v15);
        v9 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 728))(
               *(_QWORD *)(a1 + 728),
               &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
               &v15);
        if ( v9 >= 0 )
        {
          v10 = (ElementHelpers **)(*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v15 + 272LL))(
                                     v15,
                                     v13,
                                     0LL,
                                     v8,
                                     0);
          ElementHelpers::SetFocusToElement(*v10, v11);
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v13);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x84,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
            (const char *)(unsigned int)v9);
        }
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v15);
      }
      (*(void (__fastcall **)(__int64, ElementHelpers *))(*(_QWORD *)a1 + 288LL))(a1, v16);
    }
    v4 = 1;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((__int64 *)&v16);
  }
  return v4;
}
