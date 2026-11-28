/*
 * XREFs of ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801FE948
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801FC894 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801FE54C (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z @ 0x1801FD18C (-ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801FF34C (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z @ 0x1801FF83C (-ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z.c)
 *     McTemplateU0zq @ 0x18020012C (McTemplateU0zq.c)
 *     GetModuleResourceData @ 0x180483000 (GetModuleResourceData.c)
 */

__int64 __fastcall TemplateDownloadHelpers::LoadXamlFromDll(
        _MCGEN_TRACE_CONTEXT *pszPath,
        bool fSignatureValidation,
        bool fCertValidation,
        wchar_t **ppszXamlContent)
{
  bool v8; // si
  const wchar_t *v9; // r8
  HMODULE Library; // r12
  int ModuleResourceData; // ebx
  int Error; // eax
  _MCGEN_TRACE_CONTEXT *v13; // rcx
  HANDLE FileW; // rax
  _MCGEN_TRACE_CONTEXT *v15; // rcx
  unsigned __int8 *v16; // rcx
  _MCGEN_TRACE_CONTEXT *v17; // rcx
  unsigned int ulSigningLevel; // [rsp+40h] [rbp-10h] BYREF
  unsigned int ulFlags; // [rsp+44h] [rbp-Ch] BYREF
  const unsigned __int8 *pbBuffer; // [rsp+48h] [rbp-8h] BYREF
  unsigned int cSize; // [rsp+98h] [rbp+48h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z(pszPath, &ConnectedSearch_LoadTemplateEnter, (const wchar_t *)pszPath);
  *ppszXamlContent = 0LL;
  v8 = 1;
  Library = LoadLibraryExW((LPCWSTR)pszPath, 0LL, 0x60u);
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
    FileW = CreateFileW((LPCWSTR)pszPath, 1u, 5u, 0LL, 3u, 0x80u, 0LL);
    ModuleResourceData = ResultFromWin32Handle(FileW, (void **)&pbBuffer);
    if ( ModuleResourceData >= 0 )
    {
      ulSigningLevel = 0;
      if ( !GetCachedSigningLevel((HANDLE)pbBuffer, &ulFlags, &ulSigningLevel, 0LL, 0LL, 0LL)
        || ((ulSigningLevel - 4) & 0xFFFFFFFB) != 0 )
      {
        ModuleResourceData = TemplateDownloadHelpers::ValidateDllSignature((const wchar_t *)pszPath, (bool *)&cSize);
        if ( ModuleResourceData < 0 )
        {
          if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0zq(v15, &ConnectedSearch_BadSignature, (const wchar_t *)pszPath, fSignatureValidation);
          goto LABEL_19;
        }
        if ( !(_BYTE)cSize )
        {
          if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0zq(v15, &ConnectedSearch_BadCertificate, (const wchar_t *)pszPath, fCertValidation);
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
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0z(v17, &ConnectedSearch_ResourceMissing, (const wchar_t *)pszPath);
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
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0z(v13, &ConnectedSearch_DeletingInvalidTemplate, (const wchar_t *)pszPath);
    DeleteFileW((LPCWSTR)pszPath);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zq(v13, &ConnectedSearch_LoadTemplateExit, (const wchar_t *)pszPath, ModuleResourceData);
  return (unsigned int)ModuleResourceData;
}
