/*
 * XREFs of ?v_NavigateFromChildIndex@CMultitaskingViewElementBase@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x1801A7500
 * Callers:
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x1800A0CE0 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?v_NavigateFromChildIndex@CVirtualDesktopBarElement@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x18043AFB0 (-v_NavigateFromChildIndex@CVirtualDesktopBarElement@@MEAA-AV-$ComPtr@UIMultitaskingViewElement@@.c)
 * Callees:
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801415A8 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18017C840 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@VNil@Details@WRL@Microso.c)
 *     ?IsNavigable@CMultitaskingViewElementBase@@UEAA_NW4NavigationType@@@Z @ 0x1801A7610 (-IsNavigable@CMultitaskingViewElementBase@@UEAA_NW4NavigationType@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

volatile int *__fastcall CMultitaskingViewElementBase::v_NavigateFromChildIndex(
        __int64 a1,
        volatile int *a2,
        unsigned __int64 a3,
        int a4,
        unsigned int a5)
{
  __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  __int64 (__fastcall *v10)(__int64, _QWORD); // rax
  __int64 (__fastcall *v12)(__int64, volatile int *); // rax
  __int64 v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v6 = a3;
  v13[0] = 0LL;
  if ( a4 == 5 )
  {
    if ( a3 >= *(_QWORD *)(a1 + 16) - 1LL )
      goto LABEL_3;
    while ( 1 )
    {
      ++v6;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(v13, (__int64 *)(*(_QWORD *)(a1 + 8) + 8 * v6));
      v5 = v13[0];
      if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13[0] + 160LL))(v13[0], a5) )
        break;
      if ( v6 >= *(_QWORD *)(a1 + 16) - 1LL )
        goto LABEL_3;
    }
  }
  else
  {
    if ( a4 != 6 || !a3 )
    {
LABEL_3:
      *(_QWORD *)a2 = 0LL;
      if ( v5 )
      {
        v12 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v5 + 16LL);
        if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v5,
            a2);
        else
          ((void (__fastcall *)(__int64))v12)(v5);
      }
      return a2;
    }
    while ( 1 )
    {
      --v6;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(v13, (__int64 *)(*(_QWORD *)(a1 + 8) + 8 * v6));
      v5 = v13[0];
      v10 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13[0] + 160LL);
      if ( v10 == CMultitaskingViewElementBase::IsNavigable
         ? CMultitaskingViewElementBase::IsNavigable(v13[0], a5)
         : (unsigned __int8)v10(v13[0], a5) )
      {
        break;
      }
      if ( !v6 )
        goto LABEL_3;
    }
  }
  *(_QWORD *)a2 = 0LL;
  if ( a2 != (volatile int *)v13 )
  {
    v13[0] = 0LL;
    *(_QWORD *)a2 = v5;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v13);
  return a2;
}
