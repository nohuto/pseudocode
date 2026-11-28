/*
 * XREFs of ?get_Id@CBatterySaverUsageAppSource@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180090180
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CBatterySaverUsageAppSource::get_Id(
        SystemSettings::DataModel::CBatterySaverUsageAppSource *this,
        HSTRING *a2)
{
  wchar_t **v4; // rcx
  unsigned int v5; // eax
  HRESULT result; // eax
  __int64 v7; // rdx
  wchar_t *v8; // rcx
  wchar_t Buffer[256]; // [rsp+20h] [rbp-218h] BYREF

  memset_0(Buffer, 0, sizeof(Buffer));
  *a2 = 0LL;
  v4 = (wchar_t **)*((_QWORD *)this + 11);
  if ( v4 )
  {
    v8 = *v4;
    v7 = -1LL;
    do
      ++v7;
    while ( v8[v7] );
  }
  else
  {
    v5 = rand();
    result = StringCchPrintfW(Buffer, 256LL, L"%u", v5);
    if ( result < 0 )
      return result;
    v7 = -1LL;
    do
      ++v7;
    while ( Buffer[v7] );
    v8 = Buffer;
  }
  return WindowsCreateString((PCNZWCH)v8, v7, a2);
}
