/*
 * XREFs of ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x18000CB00
 * Callers:
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x18006FD00 (-DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x18000B810 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x18000C510 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x18000C6BC (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF934 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::DismissedUI(__int64 a1, char a2)
{
  __int64 v4; // rdi
  bool IsPointInWindow; // al
  bool v6; // bp
  int v7; // esi
  bool v8; // cl
  struct IEdgeUiInput *v9; // rdx
  __int64 (__fastcall *v10)(CEdgeUiManager *, struct IEdgeUiInput *); // rax
  CEdgeUiManager *v12; // [rsp+40h] [rbp+8h] BYREF
  tagPOINT Point; // [rsp+50h] [rbp+18h] BYREF

  GetPhysicalCursorPos(&Point);
  if ( *(_QWORD *)(a1 + 144) )
  {
    v4 = a1 - 16;
    IsPointInWindow = CEdgeUiInput::_IsPointInWindow((CEdgeUiInput *)(a1 - 16), Point);
    v6 = IsPointInWindow;
    v7 = a2 & 1;
    v8 = !v7 && IsPointInWindow;
    *(_BYTE *)(a1 + 126) = v8;
    if ( !v8 )
    {
      v12 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(a1 - 8, &v12) >= 0 )
      {
        v9 = (struct IEdgeUiInput *)(a1 & -(__int64)(a1 != 16));
        v10 = *(__int64 (__fastcall **)(CEdgeUiManager *, struct IEdgeUiInput *))(*(_QWORD *)v12 + 80LL);
        if ( v10 == CEdgeUiManager::InputObserveEnd )
          CEdgeUiManager::InputObserveEnd(v12, v9);
        else
          v10(v12, v9);
        CEdgeUiInput::_RegisterRawInput((CEdgeUiInput *)(a1 - 16), 0);
        if ( *(_QWORD *)(v4 + 160) )
        {
          KillTimer(*(HWND *)(v4 + 128), 1uLL);
          *(_QWORD *)(v4 + 160) = 0LL;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    }
    if ( !v7 || !v6 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
  }
  else if ( !*(_BYTE *)(a1 + 123) && WindowFromPhysicalPoint(Point) == *(HWND *)(a1 + 112) )
  {
    *(_BYTE *)(a1 + 123) = 1;
  }
  return 0LL;
}
