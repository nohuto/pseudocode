/*
 * XREFs of ?GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z @ 0x180043840
 * Callers:
 *     ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x18002B178 (-GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLay.c)
 * Callees:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_dbd89c04957e137c153eedaddd0723a1___ @ 0x180044B64 (CSRWLockResourceGuardBase--ExecuteReader__lambda_dbd89c04957e137c153eedaddd0723a1___.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderTypeDescription::GetLayout(CFolderTypeDescription *this, enum tagLAYOUTTYPE *a2)
{
  _QWORD v3[3]; // [rsp+38h] [rbp-30h] BYREF

  *(_DWORD *)a2 = 1;
  v3[1] = (char *)this + 24;
  v3[0] = &CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v3[2] = this;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_dbd89c04957e137c153eedaddd0723a1___((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)v3);
}
