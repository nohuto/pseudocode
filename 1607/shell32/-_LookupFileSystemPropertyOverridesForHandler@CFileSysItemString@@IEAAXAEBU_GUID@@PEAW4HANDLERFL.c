/*
 * XREFs of ?_LookupFileSystemPropertyOverridesForHandler@CFileSysItemString@@IEAAXAEBU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180175DD4
 * Callers:
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180174F40 (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CFileSysItemString::_LookupFileSystemPropertyOverridesForHandler(
        CFileSysItemString *this,
        const struct _GUID *a2,
        enum HANDLERFLAGS *a3)
{
  LSTATUS v4; // eax
  bool v5; // sf
  int v6; // edi
  _DWORD *v7; // rbx
  const WCHAR *v8; // r8
  LSTATUS ValueW; // eax
  bool v10; // sf
  HKEY hkey; // [rsp+40h] [rbp-288h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-280h] BYREF
  int pvData; // [rsp+4Ch] [rbp-27Ch] BYREF
  _BYTE v14[80]; // [rsp+50h] [rbp-278h] BYREF
  WCHAR SubKey[264]; // [rsp+A0h] [rbp-228h] BYREF

  if ( (int)SHStringFromGUIDW(a2, v14, 39LL) >= 0
    && (int)StringCchPrintfW(SubKey, 260LL, L"CLSID\\%s\\OverrideFileSystemProperties", v14) >= 0 )
  {
    v4 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hkey);
    v5 = v4 < 0;
    if ( v4 > 0 )
      v5 = 1;
    if ( !v5 )
    {
      v6 = 0;
      v7 = &unk_1805B6A88;
      do
      {
        v8 = (const WCHAR *)*((_QWORD *)v7 - 1);
        pcbData = 4;
        ValueW = RegGetValueW(hkey, 0LL, v8, 0x10u, 0LL, &pvData, &pcbData);
        v10 = ValueW < 0;
        if ( ValueW > 0 )
          v10 = 1;
        if ( !v10 )
        {
          if ( pvData )
            *(_DWORD *)a3 |= *v7;
        }
        ++v6;
        v7 += 4;
      }
      while ( (unsigned __int64)v6 < 0xD );
      RegCloseKey(hkey);
    }
  }
}
