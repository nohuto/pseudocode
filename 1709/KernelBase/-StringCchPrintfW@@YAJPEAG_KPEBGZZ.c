/*
 * XREFs of ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C998
 * Callers:
 *     RemovePackageFromFamilyXref @ 0x180002700 (RemovePackageFromFamilyXref.c)
 *     GetStringSecurityDescriptor @ 0x180002E90 (GetStringSecurityDescriptor.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18001C830 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     WerpLaunchAeDebug @ 0x1800DDE54 (WerpLaunchAeDebug.c)
 * Callees:
 *     <none>
 */

__int64 StringCchPrintfW(wchar_t *Buffer, __int64 a2, const unsigned __int16 *a3, ...)
{
  int v4; // edi
  unsigned __int64 v5; // rbx
  int v6; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, a3);
  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( a2 )
      *Buffer = 0;
  }
  else
  {
    v5 = a2 - 1;
    v4 = 0;
    v6 = _vsnwprintf(Buffer, a2 - 1, a3, Args);
    if ( v6 < 0 )
      goto LABEL_9;
    if ( v6 == v5 )
    {
      Buffer[v5] = 0;
      return (unsigned int)v4;
    }
    if ( v6 > v5 )
    {
LABEL_9:
      Buffer[v5] = 0;
      return (unsigned int)-2147024774;
    }
  }
  return (unsigned int)v4;
}
