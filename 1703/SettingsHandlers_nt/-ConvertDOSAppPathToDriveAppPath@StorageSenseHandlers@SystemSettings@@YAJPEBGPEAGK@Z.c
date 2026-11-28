/*
 * XREFs of ?ConvertDOSAppPathToDriveAppPath@StorageSenseHandlers@SystemSettings@@YAJPEBGPEAGK@Z @ 0x180261654
 * Callers:
 *     ?Create@CExecutableInfo@StorageSenseHandlers@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1802619E0 (-Create@CExecutableInfo@StorageSenseHandlers@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::ConvertDOSAppPathToDriveAppPath(
        wchar_t *String1,
        wchar_t *Buffer,
        unsigned __int16 *a3)
{
  unsigned int v5; // esi
  WCHAR *v6; // rbx
  size_t v7; // rdi
  WCHAR DeviceName[8]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t TargetPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffera[520]; // [rsp+250h] [rbp+150h] BYREF

  Buffera[0] = 0;
  v5 = -2147467259;
  if ( GetLogicalDriveStringsW(0x207u, Buffera) )
  {
    v6 = Buffera;
    wcscpy((wchar_t *)DeviceName, L" :");
    while ( 1 )
    {
      DeviceName[0] = *v6;
      if ( QueryDosDeviceW(DeviceName, (LPWSTR)TargetPath, 0x104u) )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( TargetPath[v7] );
        if ( !_wcsnicmp(String1, TargetPath, v7) )
          break;
      }
      while ( *v6++ )
        ;
      if ( !*v6 )
        return v5;
    }
    if ( String1[v7] == 92 )
      return (unsigned int)StringCchPrintfW(Buffer, 260LL, L"%s%s", DeviceName, &String1[v7]);
  }
  return v5;
}
