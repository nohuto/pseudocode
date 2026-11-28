/*
 * XREFs of RegGetValueW @ 0x18001ED10
 * Callers:
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180004A8C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     RegLoadMUIStringW @ 0x18000A3A0 (RegLoadMUIStringW.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18002EE5C (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18002F544 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180032D08 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?VerifyAoWPackage@@YAJPEAUCOMMON_STRING@Common@@PEAH@Z @ 0x1800383BC (-VerifyAoWPackage@@YAJPEAUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x1800398E0 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180043688 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     SHRegQueryUSValueW @ 0x18005AB90 (SHRegQueryUSValueW.c)
 *     SHRegWriteUSValueW @ 0x180065D70 (SHRegWriteUSValueW.c)
 *     common_GetAcceptLanguages @ 0x180069FFC (common_GetAcceptLanguages.c)
 *     UrlFixupW @ 0x1800A3310 (UrlFixupW.c)
 *     ?GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z @ 0x1800B7650 (-GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800B80C0 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z @ 0x1800BE0C4 (-GetUnlockPolicyValue@@YAJPEBGPEAK@Z.c)
 *     sub_1800BF298 @ 0x1800BF298 (sub_1800BF298.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18001F640 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     NullTerminateRegExpandSzString @ 0x180027CAC (NullTerminateRegExpandSzString.c)
 *     NullTerminateRegSzString @ 0x180027F10 (NullTerminateRegSzString.c)
 *     NullTerminateRegMultiSzString @ 0x180062BAC (NullTerminateRegMultiSzString.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

LSTATUS __stdcall RegGetValueW(
        HKEY hkey,
        LPCWSTR lpSubKey,
        LPCWSTR lpValue,
        DWORD dwFlags,
        LPDWORD pdwType,
        PVOID pvData,
        LPDWORD pcbData)
{
  BYTE *lpData; // r14
  DWORD *v8; // r15
  DWORD *lpcbData; // rbx
  DWORD v12; // ecx
  int v13; // r12d
  DWORD *v14; // r13
  LSTATUS Value; // edi
  unsigned int *v16; // r10
  DWORD v17; // eax
  DWORD v18; // eax
  DWORD *v20; // rbp
  DWORD v21; // eax
  __int64 v22; // rdx
  int v23; // ecx
  int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // eax
  DWORD v27; // eax
  DWORD v28; // eax
  DWORD v29; // eax
  DWORD v30; // eax
  DWORD v31; // eax
  LSTATUS v32; // eax
  LSTATUS v33; // eax
  int v34; // [rsp+40h] [rbp-58h] BYREF
  int v35; // [rsp+44h] [rbp-54h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-50h] BYREF
  HKEY v37; // [rsp+50h] [rbp-48h]
  char v38; // [rsp+A0h] [rbp+8h] BYREF
  LPCWSTR lpValueName; // [rsp+B0h] [rbp+18h]
  DWORD v40; // [rsp+B8h] [rbp+20h]

  lpValueName = lpValue;
  lpData = (BYTE *)pvData;
  v8 = 0LL;
  lpcbData = pcbData;
  if ( pvData && pcbData )
    LODWORD(pvData) = *pcbData;
  else
    LODWORD(pvData) = 0;
  v12 = dwFlags & 0x30000;
  if ( !hkey
    || (v13 = (unsigned __int16)dwFlags, !(_WORD)dwFlags)
    || lpData && !pcbData
    || v12 && ((v12 - 1) & v12) != 0 )
  {
    Value = 87;
    goto LABEL_42;
  }
  if ( !lpSubKey || !*lpSubKey )
  {
    v35 = 0;
    if ( lpData )
      v40 = *pcbData;
    else
      v40 = 0;
    v14 = (DWORD *)&v38;
    if ( pdwType )
      v14 = pdwType;
    if ( !pcbData )
      lpcbData = (DWORD *)&v35;
    Value = RegQueryValueExW(hkey, lpValue, 0LL, v14, lpData, lpcbData);
    v16 = 0LL;
    v17 = *v14;
    if ( lpcbData != (DWORD *)&v35 )
      v16 = lpcbData;
    if ( v17 != 1 )
    {
      if ( v17 == 2 )
      {
        if ( v16 )
        {
          if ( (dwFlags & 0x10000000) != 0 )
            v32 = NullTerminateRegSzString((_DWORD)lpData, (_DWORD)v16, v40, Value, 0);
          else
            v32 = NullTerminateRegExpandSzString(hkey, lpValueName, v14, lpData, v16, v40, Value, 0, v34);
          Value = v32;
        }
        if ( (dwFlags & 0x10000000) == 0 )
          *v14 = 1;
      }
      else if ( v17 == 7 && v16 )
      {
        Value = NullTerminateRegMultiSzString((_DWORD)lpData, (_DWORD)v16, v40, Value, 0);
      }
      goto LABEL_21;
    }
    if ( !v16 )
      goto LABEL_21;
    if ( Value )
    {
      if ( Value != 234 )
        goto LABEL_21;
    }
    else if ( lpData )
    {
      v22 = *v16 >> 1;
      if ( !(_DWORD)v22 || *(_WORD *)&lpData[2 * (unsigned int)(v22 - 1)] )
      {
        v23 = 1;
        if ( (int)v22 + 1 > v40 >> 1 || (int)v22 + 1 < (unsigned int)v22 )
          Value = 234;
        else
          *(_WORD *)&lpData[2 * v22] = 0;
      }
      else
      {
        v23 = 0;
      }
      v24 = v23 + v22;
      v25 = *v16;
      v26 = 2 * v24;
      if ( *v16 <= v26 )
        v25 = v26;
      *v16 = v25;
LABEL_21:
      if ( Value && Value != 234 )
        goto LABEL_24;
      v18 = *v14;
      if ( *v14 == 1 )
      {
        if ( (dwFlags & 2) != 0 )
          goto LABEL_24;
      }
      else if ( v18 == 4 )
      {
        if ( (dwFlags & 0x10) != 0 )
          goto LABEL_24;
      }
      else if ( v18 )
      {
        v29 = v18 - 2;
        if ( v29 )
        {
          v30 = v29 - 1;
          if ( v30 )
          {
            v31 = v30 - 4;
            if ( v31 )
            {
              if ( v31 == 4 )
              {
                if ( (dwFlags & 0x40) != 0 )
                  goto LABEL_24;
              }
              else if ( v13 == 0xFFFF )
              {
                goto LABEL_24;
              }
            }
            else if ( (dwFlags & 0x20) != 0 )
            {
              goto LABEL_24;
            }
          }
          else if ( (dwFlags & 8) != 0 )
          {
            if ( v13 == 72 )
            {
              if ( *lpcbData > 8 )
                Value = 1629;
            }
            else if ( v13 == 24 && *lpcbData > 4 )
            {
              Value = 1629;
            }
LABEL_24:
            if ( !Value )
              return Value;
            goto LABEL_42;
          }
        }
        else if ( (dwFlags & 4) != 0 )
        {
          goto LABEL_24;
        }
      }
      else if ( (dwFlags & 1) != 0 )
      {
        goto LABEL_24;
      }
      Value = 1630;
      goto LABEL_24;
    }
    *v16 += 2;
    goto LABEL_21;
  }
  Value = RegOpenKeyExInternalW(hkey, lpSubKey, (__int64)&hKey, 0LL);
  if ( !Value )
  {
    v20 = pdwType;
    v37 = hKey;
    v34 = 0;
    if ( lpData )
      v40 = *lpcbData;
    else
      v40 = 0;
    if ( !pdwType )
      v20 = (DWORD *)&v38;
    if ( !lpcbData )
      lpcbData = (DWORD *)&v34;
    Value = RegQueryValueExW(hKey, lpValueName, 0LL, v20, lpData, lpcbData);
    v21 = *v20;
    if ( lpcbData != (DWORD *)&v34 )
      v8 = lpcbData;
    if ( v21 < 3 || v21 >= 7 )
    {
      v27 = v21 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          if ( v28 == 5 && v8 )
            Value = NullTerminateRegMultiSzString((_DWORD)lpData, (_DWORD)v8, v40, Value, 0);
        }
        else
        {
          if ( v8 )
          {
            if ( (dwFlags & 0x10000000) != 0 )
              v33 = NullTerminateRegSzString((_DWORD)lpData, (_DWORD)v8, v40, Value, 0);
            else
              v33 = NullTerminateRegExpandSzString(v37, lpValueName, v20, lpData, v8, v40, Value, 0, v34);
            Value = v33;
          }
          if ( (dwFlags & 0x10000000) == 0 )
            *v20 = 1;
        }
      }
      else if ( v8 )
      {
        Value = NullTerminateRegSzString((_DWORD)lpData, (_DWORD)v8, v40, Value, 0);
      }
    }
    if ( !Value || Value == 234 )
    {
      if ( *v20 == 4 )
      {
        if ( (dwFlags & 0x10) == 0 )
LABEL_79:
          Value = 1630;
      }
      else
      {
        switch ( *v20 )
        {
          case 0u:
            if ( (dwFlags & 1) == 0 )
              goto LABEL_79;
            break;
          case 1u:
            if ( (dwFlags & 2) == 0 )
              goto LABEL_79;
            break;
          case 2u:
            if ( (dwFlags & 4) == 0 )
              goto LABEL_79;
            break;
          case 3u:
            if ( (dwFlags & 8) == 0 )
              goto LABEL_79;
            if ( v13 == 72 )
            {
              if ( *lpcbData > 8 )
                Value = 1629;
            }
            else if ( v13 == 24 && *lpcbData > 4 )
            {
              Value = 1629;
            }
            break;
          case 7u:
            if ( (dwFlags & 0x20) == 0 )
              goto LABEL_79;
            break;
          case 0xBu:
            if ( (dwFlags & 0x40) == 0 )
              goto LABEL_79;
            break;
          default:
            if ( v13 != 0xFFFF )
              goto LABEL_79;
            break;
        }
      }
    }
    RegCloseKey(hKey);
    goto LABEL_24;
  }
LABEL_42:
  if ( (dwFlags & 0x20000000) != 0 && (_DWORD)pvData )
    memset_0(lpData, 0, (unsigned int)pvData);
  return Value;
}
