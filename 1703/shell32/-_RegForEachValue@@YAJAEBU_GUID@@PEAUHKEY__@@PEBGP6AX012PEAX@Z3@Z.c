/*
 * XREFs of ?_RegForEachValue@@YAJAEBU_GUID@@PEAUHKEY__@@PEBGP6AX012PEAX@Z3@Z @ 0x180322FE8
 * Callers:
 *     ?RepublishItemsFromOfflineCache@CWSDPublisher@@UEAAJAEBU_GUID@@@Z @ 0x18031F780 (-RepublishItemsFromOfflineCache@CWSDPublisher@@UEAAJAEBU_GUID@@@Z.c)
 *     ?_UnpublishAll@CWSDPublisher@@AEAAJAEBU_GUID@@PEBGW4UNPUBLISH_ALL_FLAGS@@@Z @ 0x1803236BC (-_UnpublishAll@CWSDPublisher@@AEAAJAEBU_GUID@@PEBGW4UNPUBLISH_ALL_FLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     WPP_SF_Sd @ 0x1801B92DC (WPP_SF_Sd.c)
 *     ?StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x18031FCC0 (-StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     WPP_SF__guid_ @ 0x1803249EC (WPP_SF__guid_.c)
 */

__int64 __fastcall _RegForEachValue(
        const struct _GUID *a1,
        HKEY a2,
        const unsigned __int16 *a3,
        void (__fastcall *a4)(const struct _GUID *, HKEY, WCHAR *, void *),
        void *a5)
{
  int v7; // eax
  signed int v8; // ebx
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  DWORD i; // edi
  wchar_t *SubStr; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD cValues; // [rsp+70h] [rbp-90h] BYREF
  DWORD cchValueName[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR ValueName[512]; // [rsp+80h] [rbp-80h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF__guid_(*((_QWORD *)WPP_GLOBAL_Control + 12), 95LL, &WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids, a1);
  }
  v7 = StringFromHgidWithoutBraces(a1, (char **)&SubStr);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x62u,
        (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
        v7);
    }
  }
  else
  {
    v9 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
           0,
           0x10003u,
           &hKey);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x61u,
          (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache");
      }
    }
    else
    {
      v10 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
      v8 = v10;
      if ( v10 > 0 )
        v8 = (unsigned __int16)v10 | 0x80070000;
      if ( v8 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x60u,
            (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache");
        }
      }
      else
      {
        for ( i = cValues; i; --i )
        {
          cchValueName[0] = 512;
          if ( !RegEnumValueW(hKey, i - 1, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL)
            && wcsstr(ValueName, SubStr) == ValueName )
          {
            a4(a1, hKey, ValueName, a5);
          }
        }
      }
      RegCloseKey(hKey);
    }
    CoTaskMemFree(SubStr);
  }
  return (unsigned int)v8;
}
