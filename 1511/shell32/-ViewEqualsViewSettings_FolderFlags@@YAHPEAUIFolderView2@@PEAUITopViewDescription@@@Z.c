/*
 * XREFs of ?ViewEqualsViewSettings_FolderFlags@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802CF5A4
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802CF500 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ViewEqualsViewSettings_FolderFlags(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  unsigned int v3; // esi
  int v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+24h] [rbp-34h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-30h] BYREF

  v3 = 1;
  if ( ((int (__fastcall *)(struct IFolderView2 *, int *))a1->lpVtbl->GetCurrentFolderFlags)(a1, &v5) >= 0
    && (*(int (__fastcall **)(struct ITopViewDescription *, _BYTE *, int *))(*(_QWORD *)a2 + 56LL))(a2, v7, &v6) >= 0 )
  {
    return ((v5 ^ (unsigned int)~v6) >> 17) & 1;
  }
  return v3;
}
