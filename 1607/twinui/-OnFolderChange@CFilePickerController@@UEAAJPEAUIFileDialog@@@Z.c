/*
 * XREFs of ?OnFolderChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x18049DAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x180485CB0 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 */

__int64 __fastcall CFilePickerController::OnFolderChange(CFilePickerController *this, struct IFileDialog *a2)
{
  __int64 v2; // rbx
  struct IShellItem **v3; // rsi
  int ThemeColorsForShellItem; // eax
  CPickerController *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 134);
  v3 = (struct IShellItem **)((char *)this + 480);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 60);
  ThemeColorsForShellItem = (*(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v2 + 104LL))(v2, v3);
  v7 = ThemeColorsForShellItem;
  if ( ThemeColorsForShellItem < 0 )
  {
    v8 = 1913LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)ThemeColorsForShellItem);
    return v7;
  }
  ThemeColorsForShellItem = CPickerController::GetThemeColorsForShellItem(
                              v6,
                              *v3,
                              (unsigned int *)this + 286,
                              (unsigned int *)this + 287);
  v7 = ThemeColorsForShellItem;
  if ( ThemeColorsForShellItem < 0 )
  {
    v8 = 1917LL;
    goto LABEL_3;
  }
  return 0LL;
}
