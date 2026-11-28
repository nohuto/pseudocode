/*
 * XREFs of ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x1800CE718
 * Callers:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800CF1F4 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 * Callees:
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1800CF158 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800CF1CC (-Destroy@CachedShellState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

struct CachedShellState *__fastcall CachedShellState::Create(int *a1)
{
  CachedShellState *v2; // rbx
  int v3; // edi
  HKEY v4; // rax
  HKEY v5; // rsi
  LSTATUS v6; // eax
  DWORD v7; // ecx
  SIZE_T v8; // rdx
  HLOCAL pvData; // rax
  void *v10; // rcx
  DWORD pcbData; // [rsp+30h] [rbp-28h] BYREF

  v2 = (CachedShellState *)operator new(0x10uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    *(_QWORD *)v2 = 0LL;
    *(_DWORD *)v2 = 0;
    *((_QWORD *)v2 + 1) = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  if ( !v2 )
    return 0LL;
  v3 = 0;
  LODWORD(v4) = SHGetShellKeyEx((LPCWSTR)1);
  v5 = v4;
  if ( v4 )
  {
    v6 = SHQueryValueExW(v4, L"ShellState", 0LL, 0LL, 0LL, &pcbData);
    v7 = pcbData;
    v8 = 36LL;
    if ( v6 )
      v7 = 0;
    pcbData = v7;
    if ( v7 > 0x24 )
      v8 = v7;
    pvData = LocalAlloc(0x40u, v8);
    *((_QWORD *)v2 + 1) = pvData;
    if ( pvData && !SHQueryValueExW(v5, L"ShellState", 0LL, 0LL, pvData, &pcbData) && **((_DWORD **)v2 + 1) == pcbData )
      v3 = 1;
    RegCloseKey(v5);
  }
  v10 = (void *)*((_QWORD *)v2 + 1);
  if ( !v10 )
  {
    CachedShellState::Destroy(v2);
    return 0LL;
  }
  if ( !v3 )
    memset_0(v10, 0, 0x24uLL);
  *a1 = CachedShellState::_UpdateSettings(v2);
  return v2;
}
