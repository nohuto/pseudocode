/*
 * XREFs of ?_GetMRUSize@CDUIViewFrame@@AEAAKPEBG@Z @ 0x18033C8B0
 * Callers:
 *     ?_GetRegistryPathForLocation@CDUIViewFrame@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEBGPEAGI@Z @ 0x18033CAB0 (-_GetRegistryPathForLocation@CDUIViewFrame@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEBGPEAGI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::_GetMRUSize(CDUIViewFrame *this, const unsigned __int16 *a2)
{
  LSTATUS v2; // eax
  unsigned int v3; // ecx
  DWORD v5; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+34h] [rbp-14h] BYREF

  v5 = 4;
  v2 = SHGetValueW(HKEY_LOCAL_MACHINE, a2, L"ModuleMRUSize", 0LL, &v6, &v5);
  v3 = v6;
  if ( v2 )
    return 500;
  return v3;
}
