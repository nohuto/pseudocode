/*
 * XREFs of ?SaveChanges_Grouping@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802CEC24
 * Callers:
 *     SaveTopViewSettings @ 0x1802D0520 (SaveTopViewSettings.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall SaveChanges_Grouping(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  unsigned int v3; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v4[24]; // [rsp+28h] [rbp-30h] BYREF

  if ( ((int (__fastcall *)(struct IFolderView2 *, _BYTE *, unsigned int *))a1->lpVtbl->GetGroupBy)(a1, v4, &v3) >= 0 )
    (*(void (__fastcall **)(struct ITopViewDescription *, _BYTE *, _QWORD))(*(_QWORD *)a2 + 216LL))(a2, v4, v3);
}
