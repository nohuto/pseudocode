/*
 * XREFs of ?EnableAdvertisingId@AdvertisingIdHelpers@@YAJPEBG_N@Z @ 0x180284904
 * Callers:
 *     ?SetValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E1DF0 (-SetValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18028479C (-CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?GenerateAndWriteNewIdToRegistry@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z @ 0x1802849E4 (-GenerateAndWriteNewIdToRegistry@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::EnableAdvertisingId(
        AdvertisingIdHelpers *this,
        const unsigned __int16 *a2,
        HKEY *a3)
{
  char v3; // si
  int v4; // eax
  unsigned int v5; // edi
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  LSTATUS v8; // eax
  HKEY v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BOOL Data; // [rsp+40h] [rbp+8h] BYREF
  int v13; // [rsp+44h] [rbp+Ch]
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  v13 = HIDWORD(this);
  Data = 0;
  v3 = (char)a2;
  hKey = 0LL;
  v4 = AdvertisingIdHelpers::CreateOrOpenHkcuRootKey(this, (unsigned __int16 *)&hKey, a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Data = v3 != 0;
    v8 = RegSetValueExW(hKey, L"Enabled", 0, 4u, (const BYTE *)&Data, 4u);
    v5 = v8;
    if ( v8 > 0 )
      v5 = (unsigned __int16)v8 | 0x80070000;
    if ( (v5 & 0x80000000) == 0 )
    {
      if ( v3 )
        AdvertisingIdHelpers::GenerateAndWriteNewIdToRegistry(hKey, v9);
      else
        RegDeleteValueW(hKey, L"Id");
      v5 = 0;
      goto LABEL_12;
    }
    v6 = v5;
    v7 = 617LL;
  }
  else
  {
    v6 = (unsigned int)v4;
    v7 = 608LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecoreuap\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
    (const char *)v6);
LABEL_12:
  if ( hKey )
    RegCloseKey(hKey);
  return v5;
}
