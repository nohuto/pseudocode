/*
 * XREFs of ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x18045AA70
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x18045AF4C (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     Shell_GetImageLists @ 0x180070E80 (Shell_GetImageLists.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     EnableAndShowWindow @ 0x1802442AC (EnableAndShowWindow.c)
 *     ImageList_GetIcon @ 0x180564C54 (ImageList_GetIcon.c)
 */

__int64 __fastcall SetSmallIcon(HWND *a1, struct IAssocInfo *a2, int a3)
{
  HICON Icon; // rbp
  unsigned int v5; // edi
  HICON v6; // rax
  HWND DlgItem; // rax
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-38h] BYREF
  int i; // [rsp+38h] [rbp-30h] BYREF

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
