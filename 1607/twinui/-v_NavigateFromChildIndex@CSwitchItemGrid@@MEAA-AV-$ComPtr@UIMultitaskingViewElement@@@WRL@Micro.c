/*
 * XREFs of ?v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x180143650
 * Callers:
 *     ?_HorizontalNavigateFromIndex@CSwitchItemGrid@@AEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KI@Z @ 0x18003A238 (-_HorizontalNavigateFromIndex@CSwitchItemGrid@@AEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@M.c)
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x1800A0CE0 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 * Callees:
 *     ?_HorizontalNavigateFromIndex@CSwitchItemGrid@@AEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KI@Z @ 0x18003A238 (-_HorizontalNavigateFromIndex@CSwitchItemGrid@@AEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@M.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801415A8 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_VerticalNavigateFromIndex@CSwitchItemGrid@@AEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KI@Z @ 0x18042F66C (-_VerticalNavigateFromIndex@CSwitchItemGrid@@AEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Mic.c)
 */

__int64 *__fastcall CSwitchItemGrid::v_NavigateFromChildIndex(
        __int64 a1,
        __int64 *a2,
        unsigned __int64 a3,
        int a4,
        unsigned int a5)
{
  unsigned __int64 v5; // rsi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v13; // rbx
  __int64 v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = a3;
  if ( (unsigned int)(a4 - 3) <= 1 )
  {
    CSwitchItemGrid::_HorizontalNavigateFromIndex(a1, (__int64)a2, a3, a4);
    return a2;
  }
  if ( (unsigned int)(a4 - 1) <= 1 )
  {
    CSwitchItemGrid::_VerticalNavigateFromIndex();
    return a2;
  }
  v8 = 0LL;
  v14[0] = 0LL;
  if ( a4 != 5 )
  {
    if ( a4 == 6 && a3 )
    {
      while ( 1 )
      {
        --v5;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(v14, (__int64 *)(*(_QWORD *)(a1 + 8) + 8 * v5));
        v13 = v14[0];
        if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14[0] + 160LL))(v14[0], a5) )
          break;
        if ( !v5 )
          goto LABEL_16;
      }
      *a2 = 0LL;
      if ( a2 != v14 )
      {
        v14[0] = 0LL;
        *a2 = v13;
      }
      goto LABEL_17;
    }
LABEL_16:
    *a2 = 0LL;
LABEL_17:
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v14);
    return a2;
  }
  if ( a3 >= *(_QWORD *)(a1 + 16) - 1LL )
    goto LABEL_16;
  while ( 1 )
  {
    v9 = *(_QWORD *)(a1 + 8);
    ++v5;
    v10 = *(_QWORD *)(v9 + 8 * v5);
    if ( v8 != v10 )
    {
      if ( v10 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(*(_QWORD *)(v9 + 8 * v5));
      v11 = v8;
      v8 = v10;
      v14[0] = v10;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 160LL))(v8, a5) )
      break;
    if ( v5 >= *(_QWORD *)(a1 + 16) - 1LL )
      goto LABEL_16;
  }
  *a2 = 0LL;
  if ( a2 != v14 )
  {
    *a2 = v8;
    v8 = 0LL;
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return a2;
}
