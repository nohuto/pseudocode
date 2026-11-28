/*
 * XREFs of ?PathConvertToUNC@@YAJPEBGPEAPEAG@Z @ 0x18018FA08
 * Callers:
 *     ?_GetRemoteUncPathForOfflineState@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180173954 (-_GetRemoteUncPathForOfflineState@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     SHIsFileAvailableOffline @ 0x1802A3A10 (SHIsFileAvailableOffline.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802CE7A8 (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x1802D8C0C (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 *     ?GetAllowedEDPIdentities@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043A540 (-GetAllowedEDPIdentities@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIA.c)
 *     ?GetEncryptionOwnersHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEAUtagPROPVARIANT@@@Z @ 0x18043B0CC (-GetEncryptionOwnersHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEAUtagPROPV.c)
 *     ?PathConvertToCSC@@YAJPEBGPEAPEAG@Z @ 0x18043CC48 (-PathConvertToCSC@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     IsFixedDrive @ 0x18026364C (IsFixedDrive.c)
 */

signed int __fastcall PathConvertToUNC(LPCWSTR lpLocalPath, char **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  const WCHAR *v7; // r8
  signed int result; // eax
  bool v9; // sf
  __int64 v10; // [rsp+20h] [rbp-238h]
  const WCHAR *Buffer; // [rsp+30h] [rbp-228h] BYREF
  DWORD BufferSize; // [rsp+240h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( PathIsUNCW(lpLocalPath) )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( lpLocalPath[v6] );
    v7 = lpLocalPath;
    return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v7, v6, v10, a2);
  }
  if ( (unsigned int)IsFixedDrive(lpLocalPath) )
    return -2147022646;
  BufferSize = 528;
  result = WNetGetUniversalNameW(lpLocalPath, 1u, &Buffer, &BufferSize);
  v9 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v9 = result < 0;
  }
  if ( !v9 )
  {
    v7 = Buffer;
    v6 = -1LL;
    do
      ++v6;
    while ( Buffer[v6] );
    return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v7, v6, v10, a2);
  }
  return result;
}
