/*
 * XREFs of RegGetDword @ 0x140024938
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400247E0 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RegGetDword(HKEY a1, const WCHAR *a2, __int64 a3)
{
  LSTATUS v4; // eax
  LSTATUS v5; // edi
  DWORD v7; // ecx
  HKEY hKey; // [rsp+30h] [rbp-10h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+20h] BYREF
  unsigned int Data; // [rsp+70h] [rbp+30h] BYREF
  int v11; // [rsp+74h] [rbp+34h]
  DWORD Type; // [rsp+78h] [rbp+38h] BYREF

  v11 = HIDWORD(a3);
  hKey = 0LL;
  Data = 0;
  Type = 0;
  cbData = 4;
  if ( !a1 )
  {
    v7 = 87;
    goto LABEL_11;
  }
  if ( !a2 )
  {
    hKey = a1;
    goto LABEL_5;
  }
  v4 = RegOpenKeyExW(a1, a2, 0, 0x20019u, &hKey);
  if ( v4 || (a1 = hKey) == 0LL )
  {
    v7 = v4;
LABEL_11:
    SetLastError(v7);
    return 0LL;
  }
LABEL_5:
  v5 = RegQueryValueExW(a1, L"AuditBoot", 0LL, &Type, (LPBYTE)&Data, &cbData);
  if ( v5 )
  {
LABEL_12:
    Data = 0;
    goto LABEL_7;
  }
  if ( cbData != 4 )
  {
    v5 = 13;
    goto LABEL_12;
  }
LABEL_7:
  if ( a2 )
    RegCloseKey(hKey);
  SetLastError(v5);
  return Data;
}
