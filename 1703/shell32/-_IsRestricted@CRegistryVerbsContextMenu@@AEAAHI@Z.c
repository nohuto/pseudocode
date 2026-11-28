/*
 * XREFs of ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180049D2C
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180049E8C (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsRestricted(HDSA *this, int a2)
{
  const WCHAR *ItemPtr; // rax
  unsigned int v5; // ebx
  struct _DSA *v6; // rcx
  HKEY *v7; // rax
  int v8; // eax
  struct _DSA *v9; // rcx
  HKEY *v10; // rax
  LSTATUS v11; // eax
  bool v12; // sf
  RESTRICTIONS v14; // ecx
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  int pvData; // [rsp+34h] [rbp-CCh] BYREF
  CLSID pclsid; // [rsp+38h] [rbp-C8h] BYREF
  OLECHAR sz[104]; // [rsp+50h] [rbp-B0h] BYREF

  ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(this[15], a2);
  v5 = 0;
  if ( StrCmpICW(L"runas", ItemPtr + 8) )
  {
    v6 = this[15];
    pcbData = 4;
    v7 = (HKEY *)g_pfn_DSA_GetItemPtr(v6, a2);
    v8 = SHGetValueW(v7[1], 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData);
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    if ( v8 < 0 )
      goto LABEL_5;
    v14 = pvData;
  }
  else
  {
    v14 = REST_HIDERUNASVERB;
    pvData = 1073741948;
  }
  if ( SHRestricted(v14) )
    return 1;
LABEL_5:
  v9 = this[15];
  pcbData = 200;
  v10 = (HKEY *)g_pfn_DSA_GetItemPtr(v9, a2);
  v11 = SHGetValueW(v10[1], 0LL, L"SuppressionPolicyEx", 0LL, sz, &pcbData);
  v12 = v11 < 0;
  if ( v11 > 0 )
    v12 = 1;
  if ( !v12 && sz[0] && CLSIDFromString(sz, &pclsid) >= 0 )
    return (unsigned int)SHWindowsPolicy(&pclsid);
  return v5;
}
