/*
 * XREFs of NlsEventDataDescCreate @ 0x1800BE950
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 *     NlsUpdateLocale @ 0x1800B65E0 (NlsUpdateLocale.c)
 *     SetCalendarInfoW @ 0x1800B6C30 (SetCalendarInfoW.c)
 *     SetLocaleInfoW @ 0x1800B7A30 (SetLocaleInfoW.c)
 *     SetUserGeoID @ 0x1800C05B0 (SetUserGeoID.c)
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x1800045F0 (NlsGetEtwStringByteSize.c)
 *     GetSystemWindowsDirectoryW @ 0x180007C30 (GetSystemWindowsDirectoryW.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     FormatMessageW @ 0x1800366B0 (FormatMessageW.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     GetModuleFileNameW @ 0x18005D3A0 (GetModuleFileNameW.c)
 */

__int64 __fastcall NlsEventDataDescCreate(__int64 a1, int a2, WCHAR *a3, unsigned int a4)
{
  unsigned int v4; // edi
  int v7; // edx
  int v8; // edx
  UINT SystemWindowsDirectoryW; // eax
  DWORD LastError; // eax
  DWORD v11; // ecx
  const WCHAR *v12; // rax
  DWORD ModuleFileNameW; // eax
  WCHAR Buffer[12]; // [rsp+40h] [rbp-18h] BYREF
  WCHAR Filename; // [rsp+68h] [rbp+10h] BYREF

  *(_QWORD *)Buffer = 0LL;
  v4 = a4;
  if ( a2 )
  {
    v7 = a2 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          if ( !a3 )
            return 2 * GetSystemWindowsDirectoryW(&Filename, 1u) + 2;
          SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(a3, a4 >> 1);
LABEL_8:
          if ( SystemWindowsDirectoryW )
          {
            *(_DWORD *)(a1 + 8) = NlsGetEtwStringByteSize((__int64)a3);
            *(_QWORD *)a1 = a3;
LABEL_19:
            *(_DWORD *)(a1 + 12) = 0;
            return v4;
          }
          goto LABEL_17;
        }
        return v4;
      }
      if ( !a3 )
        return 8;
      LastError = GetLastError();
      v11 = 2 * FormatMessageW(0x1100u, 0LL, LastError, 0x400u, Buffer, 0, 0LL) + 2;
      v12 = *(const WCHAR **)Buffer;
      if ( *(_QWORD *)Buffer )
      {
        if ( v4 >= 8 )
        {
          *(_QWORD *)a3 = *(_QWORD *)Buffer;
LABEL_18:
          *(_DWORD *)(a1 + 8) = v11;
          *(_QWORD *)a1 = v12;
          goto LABEL_19;
        }
      }
      else if ( v4 >= 8 )
      {
        *(_QWORD *)a3 = 0LL;
LABEL_17:
        v12 = &pszBase;
        v11 = 2;
        goto LABEL_18;
      }
    }
    else
    {
      if ( !a3 )
        return 4;
      if ( a4 >= 4 )
      {
        *(_DWORD *)a3 = NtCurrentTeb()->ClientId.UniqueProcess;
        *(_QWORD *)a1 = a3;
        *(_DWORD *)(a1 + 8) = a4;
        goto LABEL_19;
      }
    }
    v4 = 0;
    SetLastError_0(0x7Au);
    return v4;
  }
  if ( a3 )
  {
    SystemWindowsDirectoryW = GetModuleFileNameW(0LL, a3, a4 >> 1);
    goto LABEL_8;
  }
  ModuleFileNameW = GetModuleFileNameW(0LL, &Filename, 1u);
  if ( !ModuleFileNameW )
    ModuleFileNameW = 2;
  return 2 * ModuleFileNameW;
}
