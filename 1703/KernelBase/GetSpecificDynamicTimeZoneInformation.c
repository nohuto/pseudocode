/*
 * XREFs of GetSpecificDynamicTimeZoneInformation @ 0x18005AE54
 * Callers:
 *     EnumDynamicTimeZoneInformation @ 0x1800052E0 (EnumDynamicTimeZoneInformation.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x180059D80 (RtlpGetDynamicTimeZoneInformation.c)
 * Callees:
 *     RegEnumKeyExW @ 0x18003A670 (RegEnumKeyExW.c)
 *     RegQueryValueExW @ 0x18003AFF0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall GetSpecificDynamicTimeZoneInformation(DWORD dwIndex, WCHAR *SourceString, char *a3)
{
  unsigned int v6; // ebx
  int v7; // eax
  __int128 v8; // xmm1
  __int128 v9; // xmm1
  HKEY v10; // rdi
  HKEY v11; // rcx
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY v14; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[4]; // [rsp+58h] [rbp-A8h] BYREF
  int v17; // [rsp+5Ch] [rbp-A4h]
  int v18; // [rsp+60h] [rbp-A0h]
  __int16 v19; // [rsp+64h] [rbp-9Ch]
  __int16 v20; // [rsp+66h] [rbp-9Ah]
  __int16 v21; // [rsp+68h] [rbp-98h]
  __int16 v22; // [rsp+6Ah] [rbp-96h]
  __int16 v23; // [rsp+6Ch] [rbp-94h]
  __int16 v24; // [rsp+6Eh] [rbp-92h]
  __int16 v25; // [rsp+70h] [rbp-90h]
  __int16 v26; // [rsp+72h] [rbp-8Eh]
  __int16 v27; // [rsp+74h] [rbp-8Ch]
  __int16 v28; // [rsp+76h] [rbp-8Ah]
  __int16 v29; // [rsp+78h] [rbp-88h]
  __int16 v30; // [rsp+7Ah] [rbp-86h]
  __int16 v31; // [rsp+7Ch] [rbp-84h]
  __int16 v32; // [rsp+7Eh] [rbp-82h]
  __int16 v33; // [rsp+80h] [rbp-80h]
  __int16 v34; // [rsp+82h] [rbp-7Eh]
  WCHAR Name[128]; // [rsp+90h] [rbp-70h] BYREF

  hKey = 0LL;
  v14 = 0LL;
  v6 = RegOpenKeyExInternalW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Time Zones",
         0,
         0x20019u,
         &hKey,
         0LL);
  if ( !v6 )
  {
    if ( !SourceString )
    {
      cchName = 128;
      v6 = RegEnumKeyExW(hKey, dwIndex, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( v6 )
        goto LABEL_9;
      SourceString = Name;
    }
    v6 = RegOpenKeyExInternalW(hKey, SourceString, 0, 0x20019u, &v14, 0LL);
    if ( !v6 )
    {
      cchName = 44;
      v6 = RegQueryValueExW(v14, L"TZI", 0LL, 0LL, Data, &cchName);
      if ( !v6 )
      {
        memset_0(a3, 0, 0x1B0uLL);
        v7 = *(_DWORD *)Data;
        *(_OWORD *)(a3 + 172) = *(_OWORD *)SourceString;
        v8 = *((_OWORD *)SourceString + 1);
        cchName = 64;
        *(_OWORD *)(a3 + 188) = v8;
        *(_OWORD *)(a3 + 204) = *((_OWORD *)SourceString + 2);
        *(_OWORD *)(a3 + 220) = *((_OWORD *)SourceString + 3);
        *(_OWORD *)(a3 + 236) = *((_OWORD *)SourceString + 4);
        *(_OWORD *)(a3 + 252) = *((_OWORD *)SourceString + 5);
        *(_OWORD *)(a3 + 268) = *((_OWORD *)SourceString + 6);
        v9 = *((_OWORD *)SourceString + 7);
        v10 = v14;
        v11 = v14;
        *(_OWORD *)(a3 + 284) = v9;
        *(_DWORD *)a3 = v7;
        *((_DWORD *)a3 + 21) = v17;
        *((_DWORD *)a3 + 42) = v18;
        *((_WORD *)a3 + 34) = v19;
        *((_WORD *)a3 + 35) = v20;
        *((_WORD *)a3 + 41) = v21;
        *((_WORD *)a3 + 36) = v22;
        *((_WORD *)a3 + 37) = v23;
        *((_WORD *)a3 + 38) = v24;
        *((_WORD *)a3 + 39) = v25;
        *((_WORD *)a3 + 40) = v26;
        *((_WORD *)a3 + 76) = v27;
        *((_WORD *)a3 + 77) = v28;
        *((_WORD *)a3 + 83) = v29;
        *((_WORD *)a3 + 78) = v30;
        *((_WORD *)a3 + 79) = v31;
        *((_WORD *)a3 + 80) = v32;
        *((_WORD *)a3 + 81) = v33;
        *((_WORD *)a3 + 82) = v34;
        v6 = RegQueryValueExW(v11, L"MUI_Dlt", 0LL, 0LL, (LPBYTE)a3 + 88, &cchName);
        if ( !v6 )
          v6 = RegQueryValueExW(v10, L"MUI_Std", 0LL, 0LL, (LPBYTE)a3 + 4, &cchName);
      }
    }
  }
LABEL_9:
  if ( v14 )
    RegCloseKey(v14);
  if ( hKey )
    RegCloseKey(hKey);
  return v6;
}
