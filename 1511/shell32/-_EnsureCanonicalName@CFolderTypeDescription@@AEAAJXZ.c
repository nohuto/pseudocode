/*
 * XREFs of ?_EnsureCanonicalName@CFolderTypeDescription@@AEAAJXZ @ 0x1800208C8
 * Callers:
 *     ?v_LoadResource@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAAJXZ @ 0x180020A20 (-v_LoadResource@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800D0758 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CFolderTypeDescription::_EnsureCanonicalName(CFolderTypeDescription *this)
{
  WCHAR *v1; // rdi
  LSTATUS v3; // eax
  signed int v4; // ebx
  HKEY v5; // rcx
  HKEY hKey; // [rsp+38h] [rbp-19h] BYREF
  IPropertyBag *propBag; // [rsp+40h] [rbp-11h] BYREF
  __int16 v9; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v10[78]; // [rsp+4Ah] [rbp-7h] BYREF

  v1 = (WCHAR *)((char *)this + 96);
  if ( *((_WORD *)this + 48) )
  {
    return 0;
  }
  else
  {
    hKey = 0LL;
    v9 = 0;
    memset_0(v10, 0, 0x4CuLL);
    SHStringFromGUIDW((char *)this + 32, &v9, 39LL);
    v3 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
           0,
           0x20019u,
           &hKey);
    v4 = v3;
    if ( v3 > 0 )
      v4 = (unsigned __int16)v3 | 0x80070000;
    if ( v4 >= 0 )
    {
      propBag = 0LL;
      v4 = SHCreatePropertyBagOnRegKey(hKey, &v9, 0LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
      if ( v4 >= 0 )
        PSPropertyBag_ReadStr(propBag, L"CanonicalName", v1, 260);
      ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>(&propBag);
    }
    v5 = hKey;
    hKey = 0LL;
    if ( v5 )
      RegCloseKey(v5);
  }
  return (unsigned int)v4;
}
