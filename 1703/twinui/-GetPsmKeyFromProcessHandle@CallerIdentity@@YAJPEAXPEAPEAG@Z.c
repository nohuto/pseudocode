/*
 * XREFs of ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804C7C50
 * Callers:
 *     ?GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804C7BEC (-GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x1804C7CBC (-GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x180016C90 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804C7D38 (-GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessHandle(void *hProcess, wchar_t **ppszPsmKey)
{
  signed int v3; // eax
  signed int PsmKeyFromProcessToken; // ebx
  char *obj; // rcx
  CAutoHandle<void *> shToken; // [rsp+38h] [rbp+10h] BYREF

  *ppszPsmKey = 0LL;
  shToken._obj = 0LL;
  v3 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(hProcess, &shToken._obj);
  PsmKeyFromProcessToken = v3;
  if ( v3 > 0 )
    PsmKeyFromProcessToken = (unsigned __int16)v3 | 0x80070000;
  if ( PsmKeyFromProcessToken >= 0 )
    PsmKeyFromProcessToken = CallerIdentity::GetPsmKeyFromProcessToken(shToken._obj, ppszPsmKey);
  obj = (char *)shToken._obj;
  shToken._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  return (unsigned int)PsmKeyFromProcessToken;
}
