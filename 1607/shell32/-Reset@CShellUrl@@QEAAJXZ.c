/*
 * XREFs of ?Reset@CShellUrl@@QEAAJXZ @ 0x180143F30
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x180144D20 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ??_GCShellUrl@@AEAAPEAXI@Z @ 0x180144FBC (--_GCShellUrl@@AEAAPEAXI@Z.c)
 *     ?SetUrl@CShellUrl@@UEAAJPEBGK@Z @ 0x18018D390 (-SetUrl@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18018D3D0 (-SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180070870 (Str_SetPtrW.c)
 *     Pidl_Set @ 0x18007CE04 (Pidl_Set.c)
 */

__int64 __fastcall CShellUrl::Reset(CShellUrl *this)
{
  Pidl_Set((volatile __int64 *)this + 6, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 2, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 4, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 3, 0LL);
  *((_DWORD *)this + 14) = 0;
  return 0LL;
}
