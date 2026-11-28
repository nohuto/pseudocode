/*
 * XREFs of ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x1804CDD10
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x180070870 (Str_SetPtrW.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?AreEditAndDisplaySchemesDifferent@@YAHPEAUIActiveDesktop@@@Z @ 0x1804C31D0 (-AreEditAndDisplaySchemesDifferent@@YAHPEAUIActiveDesktop@@@Z.c)
 *     ?LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z @ 0x1804C3468 (-LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_MergeDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804C3D58 (-_MergeDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_MergeIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804C3E54 (-_MergeIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_SaveDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ @ 0x1804CF7A8 (-_SaveDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x1804CF9CC (-_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::OnApply(__int64 a1, unsigned int a2)
{
  struct IPropertyBag *v2; // rbx
  struct IPropertyBag *v5; // rsi
  WCHAR *v6; // rbp
  CDesktopIconPropSheetPage *v7; // rcx

  v2 = 0LL;
  v5 = 0LL;
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 5424) )
    {
      (*(void (__fastcall **)(struct IActiveDesktop *, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk + 40LL))(
        g_pActiveDesk,
        *(_QWORD *)(a1 + 5440),
        0LL);
      if ( (*(int (__fastcall **)(struct IActiveDesktop *, _QWORD))(*(_QWORD *)g_pActiveDesk + 24LL))(
             g_pActiveDesk,
             g_dwApplyFlags) < 0 )
      {
        (*(void (__fastcall **)(struct IActiveDesktop *, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk + 40LL))(
          g_pActiveDesk,
          *(_QWORD *)(a1 + 5464),
          0LL);
        (*(void (__fastcall **)(struct IActiveDesktop *, _QWORD))(*(_QWORD *)g_pActiveDesk + 24LL))(
          g_pActiveDesk,
          g_dwApplyFlags);
      }
      else
      {
        g_pfn_Str_SetPtrW((LPWSTR *)(a1 + 5464), *(LPCWSTR *)(a1 + 5440));
      }
    }
    v6 = *(WCHAR **)(a1 + 5528);
    if ( v6 )
    {
      if ( a1 != 40 )
        v5 = (struct IPropertyBag *)(a1 + 8);
      if ( AreEditAndDisplaySchemesDifferent((struct IActiveDesktop *)a1) )
        g_dwApplyFlags |= 8u;
      CDesktopIconPropSheetPage::_MergeIconState(v6, v5);
      CDesktopIconPropSheetPage::_MergeDeskIconState((CDesktopIconPropSheetPage *)v6, v5);
    }
    LODWORD(v5) = CBackPropSheetPage::_SaveIconState(a1 - 40, a2);
    if ( (int)v5 >= 0 )
    {
      LODWORD(v5) = CBackPropSheetPage::_SaveDesktopOptionsState((CBackPropSheetPage *)(a1 - 40));
      if ( (int)v5 >= 0 )
      {
        v7 = *(CDesktopIconPropSheetPage **)(a1 + 5528);
        if ( v7 )
        {
          if ( a1 != 40 )
            v2 = (struct IPropertyBag *)(a1 + 8);
          CDesktopIconPropSheetPage::LoadState(v7, v2);
        }
      }
    }
    SetWindowLongPtrW(*(HWND *)(a1 + 5408), 0, 0LL);
  }
  return (unsigned int)v5;
}
