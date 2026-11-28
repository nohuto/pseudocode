/*
 * XREFs of ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18000B890
 * Callers:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18000C8C4 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHintSupported@CEdgeInvoker@@UEAAHXZ @ 0x18000B210 (-IsHintSupported@CEdgeInvoker@@UEAAHXZ.c)
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x18000BB64 (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18000BB90 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18000BC6C (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x18000BCD4 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::MouseHitCornerOrEdge(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        bool a3,
        char a4,
        struct tagPOINT a5,
        bool *a6,
        struct IEdgeUiMouseInvocation **a7)
{
  bool *v7; // r14
  CEdgeUiManager *v8; // rsi
  struct IEdgeUiMouseInvocation **v9; // r12
  int v12; // ebx
  unsigned int v13; // eax
  __int64 v14; // rdi
  bool v15; // r9
  __int64 (__fastcall *v16)(CEdgeInvoker *); // rax
  int IsHintSupported; // eax
  CEdgeInvoker *v19; // [rsp+70h] [rbp+40h] BYREF
  struct IEdgeUiInput *v20; // [rsp+78h] [rbp+48h]
  bool v21; // [rsp+80h] [rbp+50h]

  v21 = a3;
  v20 = a2;
  v7 = a6;
  v8 = (CEdgeUiManager *)((char *)this - 128);
  v9 = a7;
  v12 = -2147024809;
  *a6 = 0;
  *v9 = 0LL;
  v13 = CEdgeUiManager::_IndexFromEdgeInput((char *)this - 128);
  v14 = (int)v13;
  if ( v13 - 2 <= 5 && !(unsigned __int8)CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(v8, v13) )
  {
    a7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a7);
    v12 = CEdgeUiManager::_AcquireMouseInvokerForEdge(v8, (unsigned int)v14, &a7);
    if ( v12 >= 0 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      if ( ((*(int (__fastcall **)(struct IEdgeUiMouseInvocation **, GUID *, CEdgeInvoker **))*a7)(
              a7,
              &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
              &v19) < 0
         || ((v16 = *(__int64 (__fastcall **)(CEdgeInvoker *))(*(_QWORD *)v19 + 32LL),
              v16 != CEdgeInvoker::IsHintSupported)
           ? (IsHintSupported = ((__int64 (*)(void))v16)())
           : (IsHintSupported = CEdgeInvoker::IsHintSupported(v19)),
             IsHintSupported))
        && (int)CEdgeUiManager::_TryShowEdgeHint(v8, v20, v21, v15, a5, (bool *)&a6) >= 0
        && (_BYTE)a6
        && !a4 )
      {
        *v7 = 1;
        v12 = 0;
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 296);
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&a7);
        *v9 = (struct IEdgeUiMouseInvocation *)a7;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          Template_q(Microsoft_Windows_Immersive_ShellHandle, &EdgeUi_Invoke_Mouse_HitSingleEdge, dword_18067AFA0[v14]);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a7);
  }
  return (unsigned int)v12;
}
