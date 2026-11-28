/*
 * XREFs of ?IsSettingsApp@CAssociationLaunchExecuteCommand@@IEAA_NXZ @ 0x1802C17CC
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1802C0D30 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

char __fastcall CAssociationLaunchExecuteCommand::IsSettingsApp(CAssociationLaunchExecuteCommand *this)
{
  HSTRING v1; // rcx
  char v2; // bl
  const WCHAR *StringRawBuffer; // rax
  UINT32 packageFamilyNameLength[4]; // [rsp+30h] [rbp-B8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+40h] [rbp-A8h] BYREF

  v1 = (HSTRING)*((_QWORD *)this + 23);
  v2 = 0;
  packageFamilyNameLength[0] = 65;
  StringRawBuffer = WindowsGetStringRawBuffer(v1, 0LL);
  if ( !PackageFamilyNameFromFullName(StringRawBuffer, packageFamilyNameLength, packageFamilyName) )
    return CompareStringOrdinal(packageFamilyName, -1, L"windows.immersivecontrolpanel_cw5n1h2txyewy", -1, 1) == 2;
  return v2;
}
