/*
 * XREFs of ?IsSettingsApp@CAssociationLaunchExecuteCommand@@IEAA_NXZ @ 0x1801B931C
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1801B8770 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

char __fastcall CAssociationLaunchExecuteCommand::IsSettingsApp(CAssociationLaunchExecuteCommand *this)
{
  HSTRING__ *hstr; // rcx
  char v2; // bl
  const wchar_t *StringRawBuffer; // rax
  UINT32 cchPackageFamilyName[4]; // [rsp+30h] [rbp-B8h] BYREF
  wchar_t packageFamilyName[72]; // [rsp+40h] [rbp-A8h] BYREF

  hstr = this->m_packageId.hstr_;
  v2 = 0;
  cchPackageFamilyName[0] = 65;
  StringRawBuffer = WindowsGetStringRawBuffer(hstr, 0LL);
  if ( !PackageFamilyNameFromFullName(StringRawBuffer, cchPackageFamilyName, packageFamilyName) )
    return CompareStringOrdinal(packageFamilyName, -1, c_szPCSettingsPackageFamilyName, -1, 1) == 2;
  return v2;
}
