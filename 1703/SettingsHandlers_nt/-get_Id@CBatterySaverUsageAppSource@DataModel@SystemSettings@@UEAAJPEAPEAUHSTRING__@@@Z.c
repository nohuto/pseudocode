/*
 * XREFs of ?get_Id@CBatterySaverUsageAppSource@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009A530
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CBatterySaverUsageAppSource::get_Id(
        SystemSettings::DataModel::CBatterySaverUsageAppSource *this,
        HSTRING *a2)
{
  wchar_t **v4; // rcx
  HRESULT result; // eax
  __int64 v6; // rdx
  wchar_t *v7; // rcx
  _DWORD v8[4]; // [rsp+20h] [rbp-228h] BYREF
  wchar_t Buffer[256]; // [rsp+30h] [rbp-218h] BYREF

  memset_0(Buffer, 0, sizeof(Buffer));
  *a2 = 0LL;
  v4 = (wchar_t **)*((_QWORD *)this + 11);
  v8[0] = 0;
  if ( v4 )
  {
    v7 = *v4;
    v6 = -1LL;
    do
      ++v6;
    while ( v7[v6] );
  }
  else
  {
    rand_s(v8);
    result = StringCchPrintfW(Buffer, 256LL, L"%u", v8[0]);
    if ( result < 0 )
      return result;
    v6 = -1LL;
    do
      ++v6;
    while ( Buffer[v6] );
    v7 = Buffer;
  }
  return WindowsCreateString((PCNZWCH)v7, v6, a2);
}
