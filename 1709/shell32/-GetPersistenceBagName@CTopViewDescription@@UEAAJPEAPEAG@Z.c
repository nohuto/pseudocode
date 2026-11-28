/*
 * XREFs of ?GetPersistenceBagName@CTopViewDescription@@UEAAJPEAPEAG@Z @ 0x1801951F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

HRESULT __fastcall CTopViewDescription::GetPersistenceBagName(CTopViewDescription *this, unsigned __int16 **a2)
{
  __int64 v4; // rdx
  HRESULT result; // eax
  _BYTE v6[80]; // [rsp+30h] [rbp-2C8h] BYREF
  _BYTE v7[80]; // [rsp+80h] [rbp-278h] BYREF
  WCHAR psz[264]; // [rsp+D0h] [rbp-228h] BYREF

  *a2 = 0LL;
  v4 = *((_QWORD *)this + 7) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v4 )
    v4 = *((_QWORD *)this + 8) - *(_QWORD *)GUID_NULL.Data4;
  SHStringFromGUIDW((char *)this + (v4 != 0 ? 56LL : 40LL), v7, 39LL);
  SHStringFromGUIDW((char *)this + 72, v6, 39LL);
  result = StringCchPrintfW(psz, 260LL, L"%s\\%s", v7, v6);
  if ( result >= 0 )
    return SHStrDupW(psz, a2);
  return result;
}
