/*
 * XREFs of ?GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UEAAJPEAUIImmersiveMonitor@@W4SnappedWindowFlags@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x1800EA1C0
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18005B4B0 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 *     ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x18005C9D8 (-_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@PEAV-$.c)
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x180101DE0 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180038AF8 (-InternalRelease@-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetVirtualDesktop@VirtualDesktopItem@@UEAA?AV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@XZ @ 0x18005D460 (-GetVirtualDesktop@VirtualDesktopItem@@UEAA-AV-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@XZ.c)
 *     ?IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180072A80 (-IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnappedWindowModel::GetSnappedWindowsOnMonitor(
        __int64 a1,
        struct IImmersiveMonitor *a2,
        char a3,
        _QWORD *a4)
{
  _QWORD *v4; // r14
  _QWORD *v8; // r12
  int v10; // r15d
  __int64 v11; // rbx
  bool v12; // al
  __int64 *(__fastcall *v13)(__int64, __int64 *); // rax
  __int64 *v14; // rax
  CImmersiveMonitor *v15; // rcx
  __int64 (__fastcall *v16)(CImmersiveMonitor *, struct IImmersiveMonitor *, int *); // rax
  int v17; // eax
  int v18; // edi
  void *v19; // r8
  __int64 v20; // rdx
  __int64 *v21; // rcx
  __int64 v22; // rdx
  int v23[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v24[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v26; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD **)(a1 + 40);
  v8 = &v4[*(_QWORD *)(a1 + 48)];
  if ( v4 == v8 )
    return 0LL;
  v10 = a3 & 1;
  while ( 1 )
  {
    *(_QWORD *)v23 = *v4;
    v11 = *(_QWORD *)v23;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)v23);
    v12 = (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 72LL))(v11) - 1) & 0xFFFFFFF9) == 0;
    if ( !v10 && ((a3 & 2) == 0 || v12) && ((a3 & 4) == 0 || !v12) )
      goto LABEL_17;
    v13 = *(__int64 *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 64LL);
    v14 = v13 == VirtualDesktopItem::GetVirtualDesktop ? VirtualDesktopItem::GetVirtualDesktop(v11, v24) : v13(v11, v24);
    v15 = (CImmersiveMonitor *)*v14;
    v16 = *(__int64 (__fastcall **)(CImmersiveMonitor *, struct IImmersiveMonitor *, int *))(*(_QWORD *)*v14 + 96LL);
    v17 = v16 == CImmersiveMonitor::IsEqual ? CImmersiveMonitor::IsEqual(v15, a2, &v26) : v16(v15, a2, &v26);
    v18 = v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
    if ( v18 < 0 )
      break;
    if ( v26 )
    {
      v20 = a4[1];
      if ( v20 == a4[3] )
      {
        v18 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                (__int64)a4,
                v20 + 1,
                v19);
        if ( v18 < 0 )
        {
          v22 = 81LL;
          goto LABEL_26;
        }
      }
      v21 = (__int64 *)(*a4 + 8 * a4[1]++);
      if ( v21 )
      {
        *v21 = v11;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v21);
      }
    }
LABEL_17:
    Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)v23);
    if ( ++v4 == v8 )
      return 0LL;
  }
  v22 = 78LL;
LABEL_26:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
    (const char *)(unsigned int)v18,
    v23[0]);
  Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)v23);
  return (unsigned int)v18;
}
