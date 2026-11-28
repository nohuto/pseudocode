/*
 * XREFs of ?GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z @ 0x1400080B0
 * Callers:
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140007F6C (-DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 */

__int64 __fastcall GetLegalNotices(LPCWSTR lpSubKey, struct _LEGALINFO *a2)
{
  unsigned int v3; // ebx
  DWORD v4; // edi
  HANDLE ProcessHeap; // rax
  BYTE *v6; // rax
  DWORD v7; // edi
  HANDLE v8; // rax
  _WORD *v9; // rax
  HANDLE v10; // rax
  void *v11; // rdi
  HANDLE v12; // rax
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+18h] BYREF
  DWORD Type; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  hKey = 0LL;
  cbData = 0;
  Type = 0;
  *((_QWORD *)a2 + 1) = 0LL;
  *(_QWORD *)a2 = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey) )
  {
    cbData = 0;
    if ( !RegQueryValueExW(hKey, L"LegalNoticeCaption", 0LL, &Type, 0LL, &cbData) && (Type == 1 || Type == 7) )
    {
      if ( cbData )
      {
        v4 = cbData;
        ProcessHeap = GetProcessHeap();
        *((_QWORD *)a2 + 1) = HeapAlloc(ProcessHeap, 8u, v4);
      }
      v6 = (BYTE *)*((_QWORD *)a2 + 1);
      if ( v6 && RegQueryValueExW(hKey, L"LegalNoticeCaption", 0LL, &Type, v6, &cbData) )
        **((_WORD **)a2 + 1) = 0;
    }
    cbData = 0;
    if ( !RegQueryValueExW(hKey, L"LegalNoticeText", 0LL, &Type, 0LL, &cbData) && (Type == 1 || Type == 7) )
    {
      if ( cbData )
      {
        v7 = cbData;
        v8 = GetProcessHeap();
        *(_QWORD *)a2 = HeapAlloc(v8, 8u, v7);
      }
      if ( *(_QWORD *)a2 && RegQueryValueExW(hKey, L"LegalNoticeText", 0LL, &Type, *(LPBYTE *)a2, &cbData) )
        **((_WORD **)a2 + 1) = 0;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  v9 = (_WORD *)*((_QWORD *)a2 + 1);
  if ( v9 )
  {
    if ( *v9 && *(_QWORD *)a2 && **(_WORD **)a2 )
      return v3;
    v10 = GetProcessHeap();
    HeapFree(v10, 0, *((LPVOID *)a2 + 1));
    *((_QWORD *)a2 + 1) = 0LL;
  }
  v11 = *(void **)a2;
  if ( *(_QWORD *)a2 )
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v11);
    *(_QWORD *)a2 = 0LL;
  }
  return 2;
}
