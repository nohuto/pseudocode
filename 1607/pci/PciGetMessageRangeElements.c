/*
 * XREFs of PciGetMessageRangeElements @ 0x1C004CF88
 * Callers:
 *     PciGetMessagePolicy @ 0x1C004CE28 (PciGetMessagePolicy.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C0008040 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     memset @ 0x1C0009400 (memset.c)
 *     PciOpenKey @ 0x1C0036DB0 (PciOpenKey.c)
 *     PciGetAssignmentSetOverride @ 0x1C004CA48 (PciGetAssignmentSetOverride.c)
 */

__int64 __fastcall PciGetMessageRangeElements(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4,
        unsigned int *a5,
        unsigned int *a6,
        __int64 a7,
        _QWORD *a8)
{
  NTSTATUS RegistryValues; // ebx
  bool v13; // bl
  bool v14; // bl
  unsigned int v15; // edi
  WCHAR *v16; // rcx
  _QWORD *v17; // rdx
  _DWORD *v18; // rax
  const WCHAR *v19; // rdx
  PCWSTR Path; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE DeviceRegKey; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v24; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable[6]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t pszDest[8]; // [rsp+1B0h] [rbp+B0h] BYREF

  v25 = a8;
  v26 = a7;
  memset(QueryTable, 0, sizeof(QueryTable));
  RegistryValues = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 64), 1u, 0xF003Fu, &DeviceRegKey);
  if ( RegistryValues >= 0 )
  {
    v13 = PciOpenKey(L"Interrupt Management\\MessageSignaledInterruptProperties", DeviceRegKey, 0xF003Fu, &Handle, 0LL);
    ZwClose(DeviceRegKey);
    if ( v13 && (v14 = PciOpenKey(L"Range", Handle, 0xF003Fu, &v24, 0LL), ZwClose(Handle), v14) )
    {
      v15 = 0;
      while ( 1 )
      {
        RtlStringCchPrintfW(pszDest, 5uLL, L"%d", v15);
        if ( !PciOpenKey((PCWSTR)pszDest, v24, 0xF003Fu, (HANDLE *)&Path, 0LL) )
          break;
        v16 = (WCHAR *)Path;
        v17 = v25;
        *v25 = 0LL;
        PciGetAssignmentSetOverride(v16, v17);
        *a3 = 0;
        *a4 = 0;
        QueryTable[0].Flags = 288;
        QueryTable[0].Name = (PWSTR)L"DevicePolicy";
        QueryTable[1].Flags = 288;
        QueryTable[1].Name = (PWSTR)L"DevicePriority";
        QueryTable[2].Flags = 288;
        QueryTable[2].Name = (PWSTR)L"StartingMessage";
        QueryTable[3].Flags = 288;
        QueryTable[4].Flags = 288;
        *a5 = 0;
        QueryTable[3].Name = (PWSTR)L"EndingMessage";
        v18 = (_DWORD *)v26;
        QueryTable[0].DefaultType = 67108868;
        QueryTable[1].DefaultType = 67108868;
        QueryTable[2].DefaultType = 67108868;
        QueryTable[3].DefaultType = 67108868;
        QueryTable[4].Name = (PWSTR)L"MessagesPerProcessor";
        QueryTable[4].DefaultType = 67108868;
        v19 = Path;
        *a6 = 0;
        *v18 = 0;
        QueryTable[0].EntryContext = a3;
        QueryTable[0].DefaultData = a3;
        QueryTable[0].DefaultLength = 0;
        QueryTable[1].EntryContext = a4;
        QueryTable[1].DefaultData = a4;
        QueryTable[1].DefaultLength = 0;
        QueryTable[2].EntryContext = a5;
        QueryTable[2].DefaultData = a5;
        QueryTable[2].DefaultLength = 0;
        QueryTable[3].EntryContext = a6;
        QueryTable[3].DefaultData = a6;
        QueryTable[3].DefaultLength = 0;
        QueryTable[4].EntryContext = v18;
        QueryTable[4].DefaultData = v18;
        QueryTable[4].DefaultLength = 0;
        RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, v19, QueryTable, 0LL, 0LL);
        ZwClose((HANDLE)Path);
        if ( RegistryValues >= 0 && (a2 < *a5 || a2 > *a6) )
        {
          ++v15;
          RegistryValues = -1073741275;
          if ( v15 < 0x2710 )
            continue;
        }
        goto LABEL_13;
      }
      RegistryValues = -1073741823;
LABEL_13:
      ZwClose(v24);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return (unsigned int)RegistryValues;
}
