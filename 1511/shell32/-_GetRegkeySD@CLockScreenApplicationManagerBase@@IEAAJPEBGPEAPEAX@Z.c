/*
 * XREFs of ?_GetRegkeySD@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAPEAX@Z @ 0x18052DC44
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18052E32C (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801663F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_GetRegkeySD(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        void **a3)
{
  __int64 v4; // rax
  __int64 v6; // rbp
  __int64 v7; // rax
  unsigned __int16 *v8; // rdi
  int Error; // ebx

  *a3 = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v6 = 2 * v4 + 182;
  v7 = 2 * v6;
  if ( !is_mul_ok(v6, 2uLL) )
    v7 = -1LL;
  v8 = (unsigned __int16 *)operator new[]((DirectUI *)v7, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    Error = StringCchPrintfW(
              v8,
              v6,
              L"O:%sD:P(A;;FA;;;%s)(A;;GR;;;%s)(A;;GR;;;%s)(A;;FA;;;BA)",
              a2,
              a2,
              L"S-1-5-80-3557709225-3446934100-2592608561-3401846376-4273827271",
              L"S-1-5-80-2586557155-168560303-1373426920-983201488-1499765686");
    if ( Error >= 0 )
    {
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(v8, 1u, a3, 0LL) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    CZeroInitNew::operator delete(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
