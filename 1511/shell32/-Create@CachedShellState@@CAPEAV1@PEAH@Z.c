/*
 * XREFs of ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x18008B0B0
 * Callers:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800E2E68 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1800E2DB8 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800E2E3C (-Destroy@CachedShellState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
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

  v2 = (CachedShellState *)DirectUI::HAllocAndZero((DirectUI *)0x10);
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
