/*
 * XREFs of ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000BDE0
 * Callers:
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18000BB90 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18000BC6C (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z @ 0x18034BB40 (-DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z.c)
 *     ?TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@PEAH@Z @ 0x18034C8B0 (-TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@P.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x18034C970 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x18034CF58 (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIEdgeUiInvocation@@U?$InterfaceList@UIEdgeUiMouseInvocation@@U?$InterfaceList@UIEdgeUiTouchInvocation@@U?$InterfaceList@UIEdgeUiSecondaryTouchInvocation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000B520 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIEdgeUiIn.c)
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800417E4 (-CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180065C20 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BF7C8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x18052508C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_AcquireInvokerForComponent(__int64 a1, int a2, _QWORD *a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v9; // r15
  __int64 (***v10)(); // rcx
  __int64 (*v11)(); // rax
  __int64 v14; // r12
  __int64 v15; // rdx
  int v16; // eax
  HRESULT Service; // eax
  __int64 v18; // rax
  IUnknown *v19; // rbx
  const GUID *v20; // rdx
  const struct tagLOCAL_OBJECT_ENTRY *v21; // rcx
  _QWORD v22[2]; // [rsp+30h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v8 = -2147024809;
  if ( (unsigned int)a2 > 6 )
    return (unsigned int)v8;
  v9 = a1 + 8LL * a2;
  if ( !*(_QWORD *)(v9 + 352) )
  {
    v14 = *(_QWORD *)(a1 + 504);
    v8 = -2147023728;
    punk = 0LL;
    if ( v14 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
      Service = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *, IUnknown **))(*(_QWORD *)v14 + 24LL))(
                  v14,
                  *(_QWORD *)(a1 + 8),
                  (unsigned int)a2,
                  a3,
                  &punk);
      goto LABEL_15;
    }
    if ( a2 )
    {
      if ( a2 == 2 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
        punk = 0LL;
        v16 = FindObjectInListAndCallCreator(
                v21,
                &CLSID_AppBar,
                &GUID_00000000_0000_0000_c000_000000000046,
                (void **)&punk);
        goto LABEL_13;
      }
      if ( a2 <= 2 )
      {
        v8 = -2147024809;
        goto LABEL_17;
      }
      if ( a2 <= 4 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
        v16 = CEdgeInvoker_CreateInstance((unsigned int)a2, v15, &punk);
LABEL_13:
        v8 = v16;
        if ( v16 < 0 )
          goto LABEL_17;
        Service = IUnknown_SetSite(punk, (IUnknown *)a1);
LABEL_15:
        v8 = Service;
        if ( Service < 0 )
          goto LABEL_17;
        goto LABEL_16;
      }
      if ( a2 != 5 )
      {
        v18 = *a3 - *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1;
        if ( *a3 == *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1 )
          v18 = a3[1] - *(_QWORD *)GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data4;
        if ( !v18 )
        {
          v22[0] = *(_QWORD *)(a1 + 496);
          v19 = (IUnknown *)v22[0];
          Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(v22);
          v22[0] = punk;
          punk = v19;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v22);
          v8 = 0;
LABEL_16:
          Microsoft::WRL::ComPtr<IUnknown>::operator=(v9 + 352, &punk);
        }
LABEL_17:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
        if ( v8 < 0 )
          return (unsigned int)v8;
        goto LABEL_3;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
      v20 = &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3;
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
      v20 = (const GUID *)&SID_AllUpView;
    }
    Service = IUnknown_QueryService(
                *(IUnknown **)(a1 + 8),
                v20,
                &GUID_00000000_0000_0000_c000_000000000046,
                (void **)&punk);
    goto LABEL_15;
  }
LABEL_3:
  v10 = *(__int64 (****)())(v9 + 352);
  v11 = **v10;
  if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    return (unsigned int)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface();
  else
    return ((unsigned int (__fastcall *)(__int64 (***)(), _QWORD *, _QWORD *))v11)(v10, a3, a4);
}
