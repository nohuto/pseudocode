/*
 * XREFs of ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x180284E24
 * Callers:
 *     ??0CAdvertisingIdEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E1934 (--0CAdvertisingIdEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800E1C50 (-GetValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x180284468 (-CheckChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 *     ?CheckGroupPolicy@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x180284504 (-CheckGroupPolicy@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 *     ?CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x1802845D4 (-CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 *     AdvertisingIdHelpers::OpenAdvertisingRegKeyForUser @ 0x180284DBC (AdvertisingIdHelpers--OpenAdvertisingRegKeyForUser.c)
 */

__int64 __fastcall AdvertisingIdHelpers::QueryAdvertisingIdStatus(
        AdvertisingIdHelpers *this,
        bool *a2,
        enum AdvertisingIdHelpers::AdvertisingIdStatus *a3,
        enum AdvertisingIdHelpers::AdvertisingIdDisableReason *a4)
{
  int v4; // esi
  int v5; // edi
  int v8; // eax
  bool *v9; // rdx
  LSTATUS v10; // ebx
  __int64 v11; // rdx
  bool *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  bool v17; // sf
  LSTATUS ValueW; // eax
  bool v19; // cc
  _BYTE v21[4]; // [rsp+40h] [rbp-20h] BYREF
  int pvData; // [rsp+44h] [rbp-1Ch] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-18h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-10h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  AdvertisingIdHelpers *v27; // [rsp+90h] [rbp+30h] BYREF
  char v28; // [rsp+A8h] [rbp+48h] BYREF

  v27 = this;
  v4 = 1;
  phkResult = 0LL;
  v5 = 0;
  hkey = 0LL;
  pvData = 1;
  pcbData = 0;
  LOBYTE(v27) = 0;
  v28 = 0;
  v21[0] = 0;
  v8 = AdvertisingIdHelpers::CheckGroupPolicy((AdvertisingIdHelpers *)&v27, a2);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 467LL;
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecoreuap\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_37;
  }
  if ( (_BYTE)v27 )
  {
    v4 = 2;
    v5 = 1;
LABEL_33:
    v17 = v10 < 0;
    goto LABEL_34;
  }
  v8 = AdvertisingIdHelpers::CheckChildAccount((AdvertisingIdHelpers *)&v28, v9);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 476LL;
    goto LABEL_11;
  }
  if ( v28 )
    goto LABEL_8;
  v8 = AdvertisingIdHelpers::CheckMsaChildAccount((AdvertisingIdHelpers *)v21, v12);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 484LL;
    goto LABEL_11;
  }
  if ( v21[0] )
  {
LABEL_8:
    v4 = 2;
    v5 = 2;
    goto LABEL_33;
  }
  v15 = AdvertisingIdHelpers::OpenAdvertisingRegKeyForUser(v14, v13, &hkey);
  v10 = v15;
  if ( v15 < 0 )
  {
    if ( v15 != -2147024894 )
      goto LABEL_33;
LABEL_21:
    pvData = 0;
    ValueW = RegOpenKeyExW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\AdvertisingInfo",
               0,
               0x20119u,
               &phkResult);
    v10 = ValueW;
    if ( ValueW )
    {
      if ( ValueW != 2 )
      {
        v19 = ValueW <= 0;
        goto LABEL_25;
      }
    }
    else
    {
      pcbData = 4;
      ValueW = RegGetValueW(phkResult, 0LL, L"Enabled", 0x10u, 0LL, &pvData, &pcbData);
      v10 = ValueW;
      if ( ValueW == 2 )
      {
        pvData = 0;
        goto LABEL_31;
      }
      v19 = ValueW <= 0;
      if ( ValueW )
      {
LABEL_25:
        if ( v19 )
          goto LABEL_33;
        v10 = (unsigned __int16)ValueW;
        goto LABEL_19;
      }
    }
    v16 = pvData;
LABEL_30:
    if ( v16 )
    {
LABEL_32:
      v10 = 0;
      goto LABEL_33;
    }
LABEL_31:
    v4 = 0;
    goto LABEL_32;
  }
  pcbData = 4;
  v10 = RegGetValueW(hkey, 0LL, L"Enabled", 0x10u, 0LL, &pvData, &pcbData);
  if ( v10 == 2 )
    goto LABEL_21;
  v16 = pvData;
  if ( pvData == -1 )
    goto LABEL_21;
  v17 = v10 < 0;
  if ( !v10 )
    goto LABEL_30;
  if ( v10 > 0 )
  {
    v10 = (unsigned __int16)v10;
LABEL_19:
    v10 |= 0x80070000;
    goto LABEL_33;
  }
LABEL_34:
  if ( !v17 )
  {
    *(_DWORD *)a2 = v4;
    if ( a3 )
      *(_DWORD *)a3 = v5;
  }
LABEL_37:
  if ( hkey )
    RegCloseKey(hkey);
  if ( phkResult )
    RegCloseKey(phkResult);
  return (unsigned int)v10;
}
