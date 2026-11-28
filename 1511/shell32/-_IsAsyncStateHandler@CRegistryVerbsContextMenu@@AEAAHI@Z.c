/*
 * XREFs of ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18007C660
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007C870 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x18007CF10 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsAsyncStateHandler(HDSA *this, int a2)
{
  unsigned int v4; // edi
  PVOID ItemPtr; // rax
  HKEY v6; // rbx
  LSTATUS ValueW; // eax
  bool v8; // sf
  PVOID v9; // rax
  HKEY v10; // rbx
  LSTATUS v11; // eax
  bool v12; // sf
  DWORD pcbData; // [rsp+40h] [rbp-39h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-31h] BYREF
  OLECHAR sz; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v17[78]; // [rsp+62h] [rbp-17h] BYREF

  v4 = 0;
  ItemPtr = g_pfn_DSA_GetItemPtr(this[15], a2);
  sz = 0;
  v6 = (HKEY)*((_QWORD *)ItemPtr + 1);
  memset_0(v17, 0, 0x4CuLL);
  pcbData = 78;
  ValueW = RegGetValueW(v6, 0LL, L"CommandStateHandler", 2u, 0LL, &sz, &pcbData);
  v8 = ValueW < 0;
  if ( ValueW )
  {
    sz = 0;
    if ( ValueW > 0 )
      v8 = 1;
  }
  if ( !v8 && CLSIDFromString(&sz, &pclsid) >= 0 )
    goto LABEL_13;
  v9 = g_pfn_DSA_GetItemPtr(this[15], a2);
  sz = 0;
  v10 = (HKEY)*((_QWORD *)v9 + 1);
  memset_0(v17, 0, 0x4CuLL);
  pcbData = 78;
  v11 = RegGetValueW(v10, 0LL, L"ExplorerCommandHandler", 2u, 0LL, &sz, &pcbData);
  v12 = v11 < 0;
  if ( v11 )
  {
    sz = 0;
    if ( v11 > 0 )
      v12 = 1;
  }
  if ( !v12 && CLSIDFromString(&sz, &pclsid) >= 0 )
LABEL_13:
    LOBYTE(v4) = CRegistryVerbsContextMenu::_IsValuePresent((CRegistryVerbsContextMenu *)this, a2, L"CommandStateSync") == 0;
  return v4;
}
