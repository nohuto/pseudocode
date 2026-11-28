/*
 * XREFs of ?Reset@CShellUrl@@QEAAJXZ @ 0x1800D5CD4
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800D6AE0 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ??_GCShellUrl@@AEAAPEAXI@Z @ 0x1800D6D58 (--_GCShellUrl@@AEAAPEAXI@Z.c)
 *     ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D3440 (-SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetUrl@CShellUrl@@UEAAJPEBGK@Z @ 0x1802D34B0 (-SetUrl@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     Pidl_Set @ 0x180081D88 (Pidl_Set.c)
 *     Str_SetPtrW @ 0x1800BC220 (Str_SetPtrW.c)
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
