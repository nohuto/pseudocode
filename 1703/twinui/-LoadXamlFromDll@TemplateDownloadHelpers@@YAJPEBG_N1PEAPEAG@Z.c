/*
 * XREFs of ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x18021C128
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x18021A060 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x18021BD28 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     Template_zq @ 0x1801B0FD8 (Template_zq.c)
 *     ?ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z @ 0x18021A95C (-ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18021CB24 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z @ 0x18021CFE4 (-ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z.c)
 *     GetModuleResourceData @ 0x1804B9660 (GetModuleResourceData.c)
 */

__int64 __fastcall TemplateDownloadHelpers::LoadXamlFromDll(
        const wchar_t *pszPath,
        bool fSignatureValidation,
        bool fCertValidation,
        wchar_t **ppszXamlContent)
{
  bool v8; // si
  const wchar_t *v9; // r8
  HMODULE Library; // r12
  int ModuleResourceData; // ebx
  int Error; // eax
  unsigned __int64 v13; // rcx
  HANDLE FileW; // rax
  unsigned __int64 v15; // rcx
  unsigned __int8 *v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned int ulSigningLevel; // [rsp+40h] [rbp-10h] BYREF
  unsigned int ulFlags; // [rsp+44h] [rbp-Ch] BYREF
  const unsigned __int8 *pbBuffer; // [rsp+48h] [rbp-8h] BYREF
  unsigned int cSize; // [rsp+98h] [rbp+48h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_z((unsigned __int64)pszPath, &ConnectedSearch_LoadTemplateEnter, pszPath);
  *ppszXamlContent = 0LL;
  v8 = 1;
  Library = LoadLibraryExW(pszPath, 0LL, 0x60u);
  if ( Library )
  {
    ModuleResourceData = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    ModuleResourceData = Error;
    if ( Error < 0 )
    {
      v8 = Error != -2147024894;
      goto LABEL_30;
    }
  }
  if ( fSignatureValidation )
  {
    pbBuffer = 0LL;
    FileW = CreateFileW(pszPath, 1u, 5u, 0LL, 3u, 0x80u, 0LL);
    ModuleResourceData = ResultFromWin32Handle(FileW, (void **)&pbBuffer);
    if ( ModuleResourceData >= 0 )
    {
      ulSigningLevel = 0;
      if ( !GetCachedSigningLevel((HANDLE)pbBuffer, &ulFlags, &ulSigningLevel, 0LL, 0LL, 0LL)
        || ((ulSigningLevel - 4) & 0xFFFFFFFB) != 0 )
      {
        ModuleResourceData = TemplateDownloadHelpers::ValidateDllSignature(pszPath, (bool *)&cSize);
        if ( ModuleResourceData < 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            Template_zq(v15, &ConnectedSearch_BadSignature, pszPath, fSignatureValidation);
          goto LABEL_19;
        }
        if ( !(_BYTE)cSize )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            Template_zq(v15, &ConnectedSearch_BadCertificate, pszPath, fCertValidation);
          if ( fCertValidation )
          {
            ModuleResourceData = -2147467259;
            goto LABEL_21;
          }
          ModuleResourceData = 0;
        }
LABEL_19:
        if ( ModuleResourceData >= 0 )
          SetCachedSigningLevel((PHANDLE)&pbBuffer, 1u, 4u, (HANDLE)pbBuffer);
      }
    }
LABEL_21:
    v16 = (unsigned __int8 *)pbBuffer;
    pbBuffer = 0LL;
    if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v16);
  }
  if ( ModuleResourceData >= 0 )
  {
    pbBuffer = 0LL;
    cSize = 0;
    ModuleResourceData = GetModuleResourceData(Library, 0LL, v9, &pbBuffer, &cSize);
    if ( ModuleResourceData < 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        Template_z(v17, &ConnectedSearch_ResourceMissing, pszPath);
    }
    else
    {
      ModuleResourceData = TemplateDownloadHelpers::ConvertFromUtf8(cSize, (const char *)pbBuffer, ppszXamlContent);
    }
  }
  FreeLibrary(Library);
LABEL_30:
  if ( ModuleResourceData < 0 && v8 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      Template_z(v13, &ConnectedSearch_DeletingInvalidTemplate, pszPath);
    DeleteFileW(pszPath);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_zq(v13, &ConnectedSearch_LoadTemplateExit, pszPath, ModuleResourceData);
  return (unsigned int)ModuleResourceData;
}
