/*
 * XREFs of ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1804811B4
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180481618 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     Shell_GetImageLists @ 0x18002A240 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     EnableAndShowWindow @ 0x1802A1258 (EnableAndShowWindow.c)
 *     ImageList_GetIcon @ 0x180530C74 (ImageList_GetIcon.c)
 */

__int64 __fastcall SetSmallIcon(HWND *a1, struct IAssocInfo *a2, int a3)
{
  HICON Icon; // rdi
  unsigned int v5; // ebx
  HICON v6; // rax
  HWND DlgItem; // rax
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-28h] BYREF
  int i; // [rsp+38h] [rbp-20h] BYREF

  Icon = 0LL;
  if ( !a3
    || !a2
    || (v5 = 1, (*(int (__fastcall **)(struct IAssocInfo *, __int64, int *))(*(_QWORD *)a2 + 56LL))(a2, 1LL, &i) < 0)
    || (phimlSmall = 0LL, Shell_GetImageLists(0LL, &phimlSmall), !phimlSmall)
    || (Icon = ImageList_GetIcon(phimlSmall, i, 0)) == 0LL )
  {
    v5 = 0;
  }
  v6 = (HICON)SendDlgItemMessageW(a1[2], 13108, 0x170u, (WPARAM)Icon, 0LL);
  if ( v6 )
    DestroyIcon(v6);
  DlgItem = GetDlgItem(a1[2], 13108);
  EnableAndShowWindow(DlgItem, v5);
  return v5;
}
