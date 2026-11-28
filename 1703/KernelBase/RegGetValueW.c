/*
 * XREFs of RegGetValueW @ 0x18003A970
 * Callers:
 *     ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z @ 0x180002FE8 (-GetUnlockPolicyValue@@YAJPEBGPEAK@Z.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180005FAC (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180008560 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     RegLoadMUIStringW @ 0x18000A910 (RegLoadMUIStringW.c)
 *     SHRegQueryUSValueW @ 0x18000E8C0 (SHRegQueryUSValueW.c)
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x180012BC8 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800170D8 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800180B4 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800185E8 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     common_GetAcceptLanguages @ 0x180068138 (common_GetAcceptLanguages.c)
 *     SHRegWriteUSValueW @ 0x18006B180 (SHRegWriteUSValueW.c)
 *     TelpReadRegistryDword @ 0x180074F74 (TelpReadRegistryDword.c)
 *     UrlFixupW @ 0x1800B3D20 (UrlFixupW.c)
 *     ?GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z @ 0x1800C846C (-GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800C8EA0 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     GetExtensionProperty2 @ 0x1800CB890 (GetExtensionProperty2.c)
 * Callees:
 *     NullTerminateRegExpandSzString @ 0x1800357C8 (NullTerminateRegExpandSzString.c)
 *     NullTerminateRegSzString @ 0x1800370E0 (NullTerminateRegSzString.c)
 *     RegQueryValueExW @ 0x18003AFF0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     NullTerminateRegMultiSzString @ 0x1800674BC (NullTerminateRegMultiSzString.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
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
  BYTE *lpData; // rsi
  DWORD *lpcbData; // rbx
  size_t v12; // r8
  DWORD v13; // ecx
  DWORD *v14; // r12
  int Value; // ebp
  unsigned int *v16; // rdx
  DWORD v17; // eax
  DWORD v18; // eax
  LPDWORD v19; // rdx
  DWORD *v20; // r14
  LSTATUS v21; // eax
  LPDWORD v22; // rbx
  unsigned int *v23; // rdx
  unsigned int v24; // eax
  __int64 v26; // r8
  int v27; // ecx
  int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // [rsp+40h] [rbp-58h] BYREF
  int v36; // [rsp+44h] [rbp-54h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-50h] BYREF
  LPDWORD v38; // [rsp+50h] [rbp-48h]
  HKEY v39; // [rsp+58h] [rbp-40h]
  char v40; // [rsp+A0h] [rbp+8h] BYREF
  DWORD v41; // [rsp+B8h] [rbp+20h]

  lpData = (BYTE *)pvData;
  lpcbData = pcbData;
  if ( pvData && pcbData )
    v12 = *pcbData;
  else
    v12 = 0LL;
  v13 = dwFlags & 0x30000;
  LODWORD(pvData) = v12;
  if ( !hkey || !(_WORD)dwFlags || lpData && !pcbData || v13 && ((v13 - 1) & v13) != 0 )
  {
    Value = 87;
    goto LABEL_44;
  }
  if ( !lpSubKey || !*lpSubKey )
  {
    v36 = 0;
    if ( lpData )
      v41 = *pcbData;
    else
      v41 = 0;
    v14 = (DWORD *)&v40;
    if ( pdwType )
      v14 = pdwType;
    if ( !pcbData )
      lpcbData = (DWORD *)&v36;
    Value = RegQueryValueExW(hkey, lpValue, 0LL, v14, lpData, lpcbData);
    v16 = 0LL;
    v17 = *v14;
    if ( lpcbData != (DWORD *)&v36 )
      v16 = lpcbData;
    if ( v17 != 1 )
    {
      if ( v17 == 2 )
      {
        if ( v16 )
        {
          if ( (dwFlags & 0x10000000) != 0 )
            v33 = NullTerminateRegSzString((__int64)lpData, v16, v41, Value, 0);
          else
            v33 = NullTerminateRegExpandSzString(hkey, (const CHAR *)lpValue, v14, lpData, v16, v41, Value, 0);
          Value = v33;
        }
        if ( (dwFlags & 0x10000000) == 0 )
          *v14 = 1;
      }
      else if ( v17 == 7 && v16 )
      {
        Value = NullTerminateRegMultiSzString((_DWORD)lpData, (_DWORD)v16, v41, Value, 0);
      }
      goto LABEL_21;
    }
    if ( v16 )
    {
      if ( !Value )
      {
        if ( lpData )
        {
          v26 = *v16 >> 1;
          if ( !(_DWORD)v26 || *(_WORD *)&lpData[2 * (unsigned int)(v26 - 1)] )
          {
            v27 = 1;
            if ( (int)v26 + 1 > v41 >> 1 || (int)v26 + 1 < (unsigned int)v26 )
              Value = 234;
            else
              *(_WORD *)&lpData[2 * v26] = 0;
          }
          else
          {
            v27 = 0;
          }
          v28 = v27 + v26;
          v29 = *v16;
          v30 = 2 * v28;
          if ( *v16 <= v30 )
            v29 = v30;
          *v16 = v29;
          goto LABEL_21;
        }
        goto LABEL_73;
      }
      if ( Value == 234 )
LABEL_73:
        *v16 += 2;
    }
LABEL_21:
    if ( !Value || Value == 234 )
    {
      if ( *v14 == 1 )
      {
        if ( (dwFlags & 2) == 0 )
LABEL_24:
          Value = 1630;
      }
      else
      {
        switch ( *v14 )
        {
          case 0u:
            if ( (dwFlags & 1) == 0 )
              goto LABEL_24;
            break;
          case 2u:
            if ( (dwFlags & 4) == 0 )
              goto LABEL_24;
            break;
          case 3u:
            if ( (dwFlags & 8) == 0 )
              goto LABEL_24;
            if ( (unsigned __int16)dwFlags == 72 )
            {
              if ( *lpcbData > 8 )
                Value = 1629;
            }
            else if ( (unsigned __int16)dwFlags == 24 && *lpcbData > 4 )
            {
              Value = 1629;
            }
            break;
          case 4u:
            if ( (dwFlags & 0x10) == 0 )
              goto LABEL_24;
            break;
          case 7u:
            if ( (dwFlags & 0x20) == 0 )
              goto LABEL_24;
            break;
          case 0xBu:
            if ( (dwFlags & 0x40) == 0 )
              goto LABEL_24;
            break;
          default:
            if ( (unsigned __int16)dwFlags != 0xFFFF )
              goto LABEL_24;
            break;
        }
      }
    }
LABEL_41:
    if ( !Value )
      return Value;
    goto LABEL_43;
  }
  Value = RegOpenKeyExInternalW(hkey, lpSubKey, (__int64)&hKey, 0LL);
  if ( !Value )
  {
    v18 = 0;
    v39 = hKey;
    v35 = 0;
    if ( lpData )
      v18 = *lpcbData;
    v41 = v18;
    v19 = (LPDWORD)&v40;
    v20 = (DWORD *)&v35;
    if ( pdwType )
      v19 = pdwType;
    v38 = v19;
    if ( lpcbData )
      v20 = lpcbData;
    v21 = RegQueryValueExW(hKey, lpValue, 0LL, v19, lpData, v20);
    v22 = v38;
    Value = v21;
    v23 = v20;
    if ( v20 == (DWORD *)&v35 )
      v23 = 0LL;
    v24 = *v38;
    if ( *v38 < 3 || v24 >= 7 )
    {
      v31 = v24 - 1;
      if ( v31 )
      {
        v32 = v31 - 1;
        if ( v32 )
        {
          if ( v32 == 5 && v23 )
            Value = NullTerminateRegMultiSzString((_DWORD)lpData, (_DWORD)v23, v41, Value, 0);
        }
        else
        {
          if ( v23 )
          {
            if ( (dwFlags & 0x10000000) != 0 )
              v34 = NullTerminateRegSzString((__int64)lpData, v23, v41, Value, 0);
            else
              v34 = NullTerminateRegExpandSzString(v39, (const CHAR *)lpValue, v38, lpData, v23, v41, Value, 0);
            Value = v34;
          }
          if ( (dwFlags & 0x10000000) == 0 )
            *v22 = 1;
        }
      }
      else if ( v23 )
      {
        Value = NullTerminateRegSzString((__int64)lpData, v23, v41, Value, 0);
      }
    }
    if ( !Value || Value == 234 )
    {
      if ( *v22 == 4 )
      {
        if ( (dwFlags & 0x10) == 0 )
LABEL_113:
          Value = 1630;
      }
      else
      {
        switch ( *v22 )
        {
          case 0u:
            if ( (dwFlags & 1) == 0 )
              goto LABEL_113;
            break;
          case 1u:
            if ( (dwFlags & 2) == 0 )
              goto LABEL_113;
            break;
          case 2u:
            if ( (dwFlags & 4) == 0 )
              goto LABEL_113;
            break;
          case 3u:
            if ( (dwFlags & 8) == 0 )
              goto LABEL_113;
            if ( (unsigned __int16)dwFlags == 72 )
            {
              if ( *v20 > 8 )
                Value = 1629;
            }
            else if ( (unsigned __int16)dwFlags == 24 && *v20 > 4 )
            {
              Value = 1629;
            }
            break;
          case 7u:
            if ( (dwFlags & 0x20) == 0 )
              goto LABEL_113;
            break;
          case 0xBu:
            if ( (dwFlags & 0x40) == 0 )
              Value = 1630;
            break;
          default:
            if ( (unsigned __int16)dwFlags != 0xFFFF )
              goto LABEL_113;
            break;
        }
      }
    }
    RegCloseKey(hKey);
    goto LABEL_41;
  }
LABEL_43:
  v12 = (unsigned int)pvData;
LABEL_44:
  if ( (dwFlags & 0x20000000) != 0 && (_DWORD)v12 )
    memset_0(lpData, 0, v12);
  return Value;
}
