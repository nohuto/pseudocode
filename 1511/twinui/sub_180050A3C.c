/*
 * XREFs of sub_180050A3C @ 0x180050A3C
 * Callers:
 *     sub_18004FD3C @ 0x18004FD3C (sub_18004FD3C.c)
 * Callees:
 *     GetModuleHandleExW @ 0x18014B248 (GetModuleHandleExW.c)
 */

__int64 __fastcall sub_180050A3C(__int64 a1, int a2)
{
  HRESULT v3; // edi

  *(_DWORD *)(a1 + 24) = a2;
  v3 = CoRegisterInitializeSpy((IInitializeSpy *)a1, (ULARGE_INTEGER *)(a1 + 16));
  if ( v3 >= 0 )
  {
    *(_DWORD *)(a1 + 40) = 1;
    if ( !ModuleName )
      GetModuleHandleExW(4u, (LPCWSTR)&ModuleName, &ModuleName);
  }
  return (unsigned int)v3;
}
