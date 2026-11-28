/*
 * XREFs of ?CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z @ 0x18022AC78
 * Callers:
 *     SHELL32_CDBurn_DriveSupportedForDataBurn @ 0x1802C0AF0 (SHELL32_CDBurn_DriveSupportedForDataBurn.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x18037AD50 (-GetMTPTContentType@CMtPtLocal@@UEAAKXZ.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x1800CA848 (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 */

__int64 __fastcall CDBurn_DriveSupportedForDataBurn(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( (int)CCDBurn::_GetCachedDriveInfo(a1, 0LL, &v3, 0LL) >= 0 )
    return (unsigned int)v3;
  return v1;
}
