/*
 * XREFs of ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D10EC
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D0DF4 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsRestricted(HDSA *this, int a2)
{
  const WCHAR *ItemPtr; // rax
  unsigned int v5; // ebx
  struct _DSA *v6; // rcx
  HKEY *v7; // rax
  LSTATUS v8; // eax
  bool v9; // sf
  struct _DSA *v10; // rcx
  HKEY *v11; // rax
  LSTATUS v12; // eax
  bool v13; // sf
  RESTRICTIONS v15; // ecx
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
    v9 = v8 < 0;
    if ( v8 > 0 )
      v9 = 1;
    if ( v9 )
      goto LABEL_5;
    v15 = pvData;
  }
  else
  {
    v15 = REST_HIDERUNASVERB;
    pvData = 1073741948;
  }
  if ( SHRestricted(v15) )
    return 1;
LABEL_5:
  v10 = this[15];
  pcbData = 200;
  v11 = (HKEY *)g_pfn_DSA_GetItemPtr(v10, a2);
  v12 = SHGetValueW(v11[1], 0LL, L"SuppressionPolicyEx", 0LL, sz, &pcbData);
  v13 = v12 < 0;
  if ( v12 > 0 )
    v13 = 1;
  if ( !v13 && sz[0] && CLSIDFromString(sz, &pclsid) >= 0 )
    return (unsigned int)SHWindowsPolicy(&pclsid);
  return v5;
}
