/*
 * XREFs of ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800496F4
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180049130 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180049CE4 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsAsyncStateHandler(HDSA *this, unsigned int a2)
{
  unsigned int v4; // edi
  HKEY v5; // rbx
  LSTATUS ValueW; // eax
  bool v7; // sf
  HKEY v8; // rbx
  LSTATUS v9; // eax
  bool v10; // sf
  DWORD pcbData; // [rsp+40h] [rbp-49h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-41h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-29h] BYREF

  v4 = 0;
  v5 = (HKEY)*((_QWORD *)g_pfn_DSA_GetItemPtr(this[15], a2) + 1);
  memset_0(sz, 0, 0x4EuLL);
  pcbData = 78;
  ValueW = RegGetValueW(v5, 0LL, L"CommandStateHandler", 2u, 0LL, sz, &pcbData);
  v7 = ValueW < 0;
  if ( ValueW )
  {
    sz[0] = 0;
    if ( ValueW > 0 )
      v7 = 1;
  }
  if ( !v7 && CLSIDFromString(sz, &pclsid) >= 0 )
    goto LABEL_13;
  v8 = (HKEY)*((_QWORD *)g_pfn_DSA_GetItemPtr(this[15], a2) + 1);
  memset_0(sz, 0, 0x4EuLL);
  pcbData = 78;
  v9 = RegGetValueW(v8, 0LL, L"ExplorerCommandHandler", 2u, 0LL, sz, &pcbData);
  v10 = v9 < 0;
  if ( v9 )
  {
    sz[0] = 0;
    if ( v9 > 0 )
      v10 = 1;
  }
  if ( !v10 && CLSIDFromString(sz, &pclsid) >= 0 )
LABEL_13:
    LOBYTE(v4) = CRegistryVerbsContextMenu::_IsValuePresent((CRegistryVerbsContextMenu *)this, a2, L"CommandStateSync") == 0;
  return v4;
}
