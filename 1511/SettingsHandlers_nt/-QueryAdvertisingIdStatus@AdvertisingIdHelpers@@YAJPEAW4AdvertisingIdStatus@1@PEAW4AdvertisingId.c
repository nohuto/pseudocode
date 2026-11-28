/*
 * XREFs of ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x180213778
 * Callers:
 *     ??0CAdvertisingIdEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DBD04 (--0CAdvertisingIdEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800DC030 (-GetValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     IsIsChildAccountPresent @ 0x180013494 (IsIsChildAccountPresent.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?CheckGroupPolicy@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x180212FEC (-CheckGroupPolicy@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 *     ?CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x1802130BC (-CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 *     ?GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z @ 0x18021364C (-GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::QueryAdvertisingIdStatus(
        AdvertisingIdHelpers *this,
        enum AdvertisingIdHelpers::AdvertisingIdStatus *a2,
        enum AdvertisingIdHelpers::AdvertisingIdDisableReason *a3)
{
  int v4; // esi
  int v5; // edi
  bool v6; // r14
  int CurrentUserSid; // ebx
  struct Windows::Internal::String *v9; // rdx
  LSTATUS ValueW; // eax
  int v11; // eax
  bool v12; // sf
  bool v13; // cc
  int pvData; // [rsp+40h] [rbp-20h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-1Ch] BYREF
  HSTRING v17; // [rsp+48h] [rbp-18h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-8h] BYREF
  int v20; // [rsp+B0h] [rbp+50h] BYREF
  char v21; // [rsp+B8h] [rbp+58h] BYREF

  hKey = 0LL;
  hkey = 0LL;
  v4 = 1;
  pvData = 1;
  v5 = 0;
  pcbData = 0;
  LOBYTE(v20) = 0;
  v6 = 0;
  v21 = 0;
  CurrentUserSid = AdvertisingIdHelpers::CheckGroupPolicy((AdvertisingIdHelpers *)&v20, (bool *)a2);
  if ( CurrentUserSid < 0 )
    goto LABEL_40;
  if ( (_BYTE)v20 )
  {
    v4 = 2;
    v5 = 1;
LABEL_36:
    v12 = CurrentUserSid < 0;
LABEL_37:
    if ( v12 )
      goto LABEL_40;
    goto LABEL_38;
  }
  v20 = 0;
  if ( !IsIsChildAccountPresent() )
    goto LABEL_9;
  v17 = 0LL;
  CurrentUserSid = AdvertisingIdHelpers::GetCurrentUserSid(&v17, v9);
  if ( CurrentUserSid >= 0 )
  {
    CurrentUserSid = IsChildAccount(v17, &v20);
    if ( CurrentUserSid >= 0 )
    {
      Windows::Internal::String::~String(&v17);
LABEL_9:
      CurrentUserSid = 0;
      v6 = v20 != 0;
      goto LABEL_10;
    }
  }
  Windows::Internal::String::~String(&v17);
LABEL_10:
  if ( CurrentUserSid < 0 )
    goto LABEL_40;
  if ( v6 )
    goto LABEL_12;
  CurrentUserSid = AdvertisingIdHelpers::CheckMsaChildAccount((AdvertisingIdHelpers *)&v21, (void **)v9);
  if ( CurrentUserSid < 0 )
    goto LABEL_40;
  if ( v21 )
  {
LABEL_12:
    v4 = 2;
    v5 = 2;
    goto LABEL_36;
  }
  ValueW = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\AdvertisingInfo",
             0,
             0x20119u,
             &hkey);
  CurrentUserSid = ValueW;
  if ( ValueW )
  {
    if ( ValueW != 2 )
      goto LABEL_32;
    goto LABEL_22;
  }
  pcbData = 4;
  CurrentUserSid = RegGetValueW(hkey, 0LL, L"Enabled", 0x10u, 0LL, &pvData, &pcbData);
  if ( CurrentUserSid == 2 || (v11 = pvData, pvData == -1) )
  {
LABEL_22:
    pvData = 0;
    ValueW = RegOpenKeyExW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\AdvertisingInfo",
               0,
               0x20119u,
               &hKey);
    CurrentUserSid = ValueW;
    if ( !ValueW )
    {
      pcbData = 4;
      ValueW = RegGetValueW(hKey, 0LL, L"Enabled", 0x10u, 0LL, &pvData, &pcbData);
      CurrentUserSid = ValueW;
      if ( ValueW == 2 )
      {
        pvData = 0;
LABEL_30:
        v4 = 0;
        goto LABEL_31;
      }
      v13 = ValueW <= 0;
      if ( ValueW )
      {
LABEL_33:
        if ( v13 )
          goto LABEL_36;
        CurrentUserSid = (unsigned __int16)ValueW;
LABEL_35:
        CurrentUserSid |= 0x80070000;
        goto LABEL_36;
      }
LABEL_28:
      v11 = pvData;
      goto LABEL_29;
    }
    if ( ValueW == 2 )
      goto LABEL_28;
LABEL_32:
    v13 = ValueW <= 0;
    goto LABEL_33;
  }
  v12 = CurrentUserSid < 0;
  if ( CurrentUserSid )
  {
    if ( CurrentUserSid <= 0 )
      goto LABEL_37;
    CurrentUserSid = (unsigned __int16)CurrentUserSid;
    goto LABEL_35;
  }
LABEL_29:
  if ( !v11 )
    goto LABEL_30;
LABEL_31:
  CurrentUserSid = 0;
LABEL_38:
  *(_DWORD *)this = v4;
  if ( a2 )
    *(_DWORD *)a2 = v5;
LABEL_40:
  if ( hkey )
    RegCloseKey(hkey);
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)CurrentUserSid;
}
