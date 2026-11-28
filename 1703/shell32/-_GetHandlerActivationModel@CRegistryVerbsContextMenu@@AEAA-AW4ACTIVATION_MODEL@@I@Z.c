/*
 * XREFs of ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x180049AB4
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180049A10 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x1800487E0 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x1801122AE (wcscmp_0.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetHandlerActivationModel(__int64 a1, int a2)
{
  HDSA *v2; // rsi
  HKEY *ItemPtr; // rax
  int v5; // eax
  unsigned int v6; // ebx
  HKEY *v7; // rax
  LSTATUS v8; // eax
  bool v9; // sf
  DWORD pcbData; // [rsp+40h] [rbp-38h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-34h] BYREF
  wchar_t String1[12]; // [rsp+48h] [rbp-30h] BYREF

  v2 = (HDSA *)(a1 + 120);
  pcbData = 20;
  ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 120), a2);
  v5 = SHGetValueW(ItemPtr[1], 0LL, L"ActivationModel", &pdwType, String1, &pcbData);
  if ( v5 > 0 )
    v5 = (unsigned __int16)v5 | 0x80070000;
  v6 = 1;
  if ( v5 >= 0 && pdwType == 1 )
  {
    if ( !wcscmp_0(String1, L"COM") )
      return v6;
    return 0;
  }
  v7 = (HKEY *)g_pfn_DSA_GetItemPtr(*v2, a2);
  v8 = SHGetValueW(v7[1], L"command", L"DelegateExecute", 0LL, 0LL, 0LL);
  v9 = v8 < 0;
  if ( v8 > 0 )
    v9 = 1;
  if ( v9
    && CRegistryVerbArray::GetValue(v2, a2, L"DropTarget", L"Clsid", 0LL, 0LL, 0LL) < 0
    && CRegistryVerbArray::GetValue(v2, a2, 0LL, L"ExplorerCommandHandler", 0LL, 0LL, 0LL) < 0 )
  {
    return 0;
  }
  return v6;
}
