/*
 * XREFs of RegGetValueW @ 0x18003E960
 * Callers:
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180004568 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     SHRegWriteUSValueW @ 0x18001E310 (SHRegWriteUSValueW.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800218A0 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     RegLoadMUIStringW @ 0x180024E60 (RegLoadMUIStringW.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18003AC30 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18003B344 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x180056778 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     SHRegQueryUSValueW @ 0x18005E190 (SHRegQueryUSValueW.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180061564 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     common_GetAcceptLanguages @ 0x180070988 (common_GetAcceptLanguages.c)
 *     TelpReadRegistryDword @ 0x18007A834 (TelpReadRegistryDword.c)
 *     _lambda_8c28c103093891e74f4a639796bdc1bb_::operator() @ 0x180087024 (_lambda_8c28c103093891e74f4a639796bdc1bb_--operator().c)
 *     UrlFixupW @ 0x1800B5C70 (UrlFixupW.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800CE390 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     GetExtensionProperty2 @ 0x1800D1140 (GetExtensionProperty2.c)
 *     ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z @ 0x1800DA0EC (-GetUnlockPolicyValue@@YAJPEBGPEAK@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18003F2B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     NullTerminateRegExpandSzString @ 0x18005E76C (NullTerminateRegExpandSzString.c)
 *     NullTerminateRegSzString @ 0x18005EB28 (NullTerminateRegSzString.c)
 *     NullTerminateRegMultiSzString @ 0x18006FC90 (NullTerminateRegMultiSzString.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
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
  DWORD *v8; // rbx
  size_t v12; // r8
  DWORD v13; // ecx
  LSTATUS v14; // esi
  DWORD *v15; // rdx
  DWORD *lpcbData; // rbp
  DWORD *v17; // rax
  LSTATUS v18; // eax
  DWORD *v19; // rbx
  DWORD *v21; // r12
  LSTATUS Value; // eax
  unsigned int *v23; // rdx
  DWORD v24; // eax
  __int64 v25; // r9
  int v26; // ecx
  int v27; // eax
  unsigned int v28; // ecx
  unsigned int v29; // eax
  DWORD v30; // eax
  DWORD v31; // eax
  DWORD v32; // eax
  LSTATUS v33; // eax
  LSTATUS v34; // eax
  int v35; // [rsp+40h] [rbp-68h] BYREF
  int v36; // [rsp+44h] [rbp-64h] BYREF
  DWORD *v37; // [rsp+48h] [rbp-60h]
  HKEY hKey; // [rsp+50h] [rbp-58h] BYREF
  DWORD *v39; // [rsp+58h] [rbp-50h]
  HKEY v40; // [rsp+60h] [rbp-48h]
  char v41; // [rsp+B0h] [rbp+8h] BYREF
  DWORD v42; // [rsp+C8h] [rbp+20h]

  lpData = (BYTE *)pvData;
  v8 = pcbData;
  if ( pvData && pcbData )
    v12 = *pcbData;
  else
    v12 = 0LL;
  v13 = dwFlags & 0x30000;
  LODWORD(pvData) = v12;
  if ( !hkey || !(_WORD)dwFlags || lpData && !pcbData || v13 && ((v13 - 1) & v13) != 0 )
  {
    v14 = 87;
    goto LABEL_26;
  }
  if ( !lpSubKey || !*lpSubKey )
  {
    v36 = 0;
    if ( lpData )
      v42 = *pcbData;
    else
      v42 = 0;
    v21 = (DWORD *)&v41;
    if ( pdwType )
      v21 = pdwType;
    if ( !pcbData )
      v8 = (DWORD *)&v36;
    Value = RegQueryValueExW(hkey, lpValue, 0LL, v21, lpData, v8);
    v14 = Value;
    v23 = 0LL;
    if ( v8 != (DWORD *)&v36 )
      v23 = v8;
    if ( *v21 != 1 )
    {
      if ( *v21 == 2 )
      {
        if ( v23 )
        {
          if ( (dwFlags & 0x10000000) != 0 )
            v33 = NullTerminateRegSzString((_DWORD)lpData, (_DWORD)v23, v42, Value, 0);
          else
            v33 = NullTerminateRegExpandSzString(hkey, lpValue, v21, lpData);
          v14 = v33;
        }
        if ( (dwFlags & 0x10000000) == 0 )
          *v21 = 1;
      }
      else if ( *v21 == 7 && v23 )
      {
        v14 = NullTerminateRegMultiSzString((_DWORD)lpData, (_DWORD)v23, v42, Value, 0);
      }
      goto LABEL_39;
    }
    if ( !v23 )
      goto LABEL_39;
    if ( Value )
    {
      if ( Value != 234 )
        goto LABEL_39;
    }
    else if ( lpData )
    {
      v25 = *v23 >> 1;
      if ( !(_DWORD)v25 || *(_WORD *)&lpData[2 * (unsigned int)(v25 - 1)] )
      {
        v26 = 1;
        if ( (int)v25 + 1 > v42 >> 1 || (int)v25 + 1 < (unsigned int)v25 )
          v14 = 234;
        else
          *(_WORD *)&lpData[2 * v25] = 0;
      }
      else
      {
        v26 = 0;
      }
      v27 = v26 + v25;
      v28 = *v23;
      v29 = 2 * v27;
      if ( *v23 <= v29 )
        v28 = v29;
      *v23 = v28;
LABEL_39:
      if ( v14 && v14 != 234 )
        goto LABEL_24;
      v24 = *v21;
      if ( *v21 == 1 )
      {
        if ( (dwFlags & 2) != 0 )
          goto LABEL_24;
        goto LABEL_43;
      }
      if ( v24 == 4 )
      {
        if ( (dwFlags & 0x10) != 0 )
          goto LABEL_24;
        goto LABEL_43;
      }
      if ( v24 )
      {
        v30 = v24 - 2;
        if ( v30 )
        {
          v31 = v30 - 1;
          if ( !v31 )
          {
            if ( (dwFlags & 8) == 0 )
              goto LABEL_43;
            if ( (unsigned __int16)dwFlags == 72 )
            {
              if ( *v8 > 8 )
                v14 = 1629;
            }
            else if ( (unsigned __int16)dwFlags == 24 && *v8 > 4 )
            {
              v14 = 1629;
            }
            goto LABEL_24;
          }
          v32 = v31 - 4;
          if ( v32 )
          {
            if ( v32 != 4 )
            {
              if ( (unsigned __int16)dwFlags == 0xFFFF )
                goto LABEL_24;
              goto LABEL_43;
            }
            if ( (dwFlags & 0x40) == 0 )
              v14 = 1630;
LABEL_24:
            if ( !v14 )
              return v14;
            goto LABEL_25;
          }
          if ( (dwFlags & 0x20) != 0 )
            goto LABEL_24;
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
LABEL_43:
      v14 = 1630;
      goto LABEL_24;
    }
    *v23 += 2;
    goto LABEL_39;
  }
  v14 = RegOpenKeyExInternalW(hkey, lpSubKey, (__int64)&hKey, 0LL);
  if ( !v14 )
  {
    v40 = hKey;
    v35 = 0;
    if ( lpData )
      v42 = *v8;
    else
      v42 = 0;
    v15 = (DWORD *)&v41;
    lpcbData = (DWORD *)&v35;
    if ( pdwType )
      v15 = pdwType;
    v39 = v15;
    if ( v8 )
      lpcbData = v8;
    v17 = lpcbData;
    if ( lpcbData == (DWORD *)&v35 )
      v17 = 0LL;
    v37 = v17;
    v18 = RegQueryValueExW(hKey, lpValue, 0LL, v15, lpData, lpcbData);
    v19 = v39;
    v14 = v18;
    if ( *v39 )
    {
      if ( *v39 == 1 )
      {
        if ( v37 )
          v14 = NullTerminateRegSzString((_DWORD)lpData, (_DWORD)v37, v42, v18, 0);
      }
      else if ( *v39 == 2 )
      {
        if ( v37 )
        {
          if ( (dwFlags & 0x10000000) != 0 )
            v34 = NullTerminateRegSzString((_DWORD)lpData, (_DWORD)v37, v42, v18, 0);
          else
            v34 = NullTerminateRegExpandSzString(v40, lpValue, v39, lpData);
          v14 = v34;
        }
        if ( (dwFlags & 0x10000000) == 0 )
          *v19 = 1;
      }
      else if ( *v39 == 7 && v37 )
      {
        v14 = NullTerminateRegMultiSzString((_DWORD)lpData, (_DWORD)v37, v42, v18, 0);
      }
    }
    if ( !v14 || v14 == 234 )
    {
      if ( *v19 == 4 )
      {
        if ( (dwFlags & 0x10) == 0 )
LABEL_119:
          v14 = 1630;
      }
      else
      {
        switch ( *v19 )
        {
          case 0u:
            if ( (dwFlags & 1) == 0 )
              goto LABEL_119;
            break;
          case 1u:
            if ( (dwFlags & 2) == 0 )
              goto LABEL_119;
            break;
          case 2u:
            if ( (dwFlags & 4) == 0 )
              goto LABEL_119;
            break;
          case 3u:
            if ( (dwFlags & 8) == 0 )
              goto LABEL_119;
            if ( (unsigned __int16)dwFlags == 72 )
            {
              if ( *lpcbData > 8 )
                v14 = 1629;
            }
            else if ( (unsigned __int16)dwFlags == 24 && *lpcbData > 4 )
            {
              v14 = 1629;
            }
            break;
          case 7u:
            if ( (dwFlags & 0x20) == 0 )
              goto LABEL_119;
            break;
          case 0xBu:
            if ( (dwFlags & 0x40) == 0 )
              v14 = 1630;
            break;
          default:
            if ( (unsigned __int16)dwFlags != 0xFFFF )
              goto LABEL_119;
            break;
        }
      }
    }
    RegCloseKey(hKey);
    goto LABEL_24;
  }
LABEL_25:
  v12 = (unsigned int)pvData;
LABEL_26:
  if ( (dwFlags & 0x20000000) != 0 && (_DWORD)v12 )
    memset_0(lpData, 0, v12);
  return v14;
}
