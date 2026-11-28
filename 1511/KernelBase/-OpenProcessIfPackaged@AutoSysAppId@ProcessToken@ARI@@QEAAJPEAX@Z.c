/*
 * XREFs of ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180029B68
 * Callers:
 *     GetPackageFamilyName @ 0x18002A960 (GetPackageFamilyName.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18003BDC8 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     GetPackageFullName @ 0x180066F20 (GetPackageFullName.c)
 * Callees:
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180029884 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180029B38 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
        ARI::ProcessToken::AutoSysAppId *this,
        ARI::ProcessToken::SysAppId *a2)
{
  __int64 result; // rax
  void *v5; // rdx
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v6; // [rsp+30h] [rbp+8h] BYREF

  ARI::ProcessToken::AutoSysAppId::Close((ARI **)this, a2);
  LOBYTE(v6) = 0;
  result = ARI::ProcessToken::SysAppId::OpenProcess(
             a2,
             this,
             (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)this + 1,
             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&v6);
  if ( !(_DWORD)result && !(_BYTE)v6 )
  {
    ARI::ProcessToken::AutoSysAppId::Close((ARI **)this, v5);
    return 15700LL;
  }
  return result;
}
