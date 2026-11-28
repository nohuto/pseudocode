/*
 * XREFs of ??$Register@UIShellTargetingContractManager@@P81@EAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@ZP81@EAAJK@ZW42@W43@PEAVWindowArrangementView@@@SmartCookie@@QEAAJPEAUIShellTargetingContractManager@@P81@EAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@ZP81@EAAJK@Z12PEAVWindowArrangementView@@@Z @ 0x18052EF08
 * Callers:
 *     _lambda_603fc23157a1057a1fb14633e845d980_::operator() @ 0x18052F380 (_lambda_603fc23157a1057a1fb14633e845d980_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x1801EC690 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 *     ??$?4V_lambda_2f05dcb2f66b3b293e94b3c42c690abe_@@@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_2f05dcb2f66b3b293e94b3c42c690abe_@@@Z @ 0x18052E7D8 (--$-4V_lambda_2f05dcb2f66b3b293e94b3c42c690abe_@@@-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_.c)
 */

__int64 SmartCookie::Register<IShellTargetingContractManager,long (IShellTargetingContractManager::*)(enum SHELL_TARGET_IDENTIFIER,enum SHELL_TARGET_CONTRACT_FLAGS,IShellTargetingContractNotification *,unsigned long *),long (IShellTargetingContractManager::*)(unsigned long),enum SHELL_TARGET_IDENTIFIER,enum SHELL_TARGET_CONTRACT_FLAGS,WindowArrangementView *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v9; // eax
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  __int64 v14; // [rsp+70h] [rbp+28h]
  __int64 v15; // [rsp+78h] [rbp+30h]
  __int64 v16; // [rsp+80h] [rbp+38h]
  va_list va1; // [rsp+88h] [rbp+40h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, _QWORD);
  if ( *(_DWORD *)(a1 + 104) )
  {
    v5 = -2147019873;
    v6 = 40LL;
    v7 = 2147947423LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v6, (__int64)"Shell\\inc\\SmartCookie.h", (const char *)v7);
    return v5;
  }
  v9 =  IVirtualDesktopNotification::`vcall'{24,{flat}}(a2);
  v5 = v9;
  if ( v9 < 0 )
  {
    v7 = (unsigned int)v9;
    v6 = 41LL;
    goto LABEL_3;
  }
  v12 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)va);
  v10[0] = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v10);
  v10[1] = (__int64) IVirtualDesktopNotification::`vcall'{32,{flat}};
  wistd::function<long (unsigned long)>::operator=<_lambda_2f05dcb2f66b3b293e94b3c42c690abe_>((_QWORD *)a1, v10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)va);
  return 0LL;
}
