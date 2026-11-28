/*
 * XREFs of ?_PrepareCommandLine@CTabTipProcessInfo@@IEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x1800021C0
 * Callers:
 *     ?CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z @ 0x1800022A0 (-CommandLine@CTabTipProcessInfo@@UEBAHPEAPEAGAEAUCommandLineData@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800022B0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??_V@YAXPEAX@Z @ 0x18000AE80 (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000AECC (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall CTabTipProcessInfo::_PrepareCommandLine(
        CTabTipProcessInfo *this,
        unsigned __int16 **a2,
        struct CommandLineData *a3)
{
  unsigned int v5; // eax
  unsigned __int64 v6; // rsi
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // r10
  DWORD *SubAuthority; // rcx
  DWORD *v10; // rax

  if ( !a2 )
    return 0LL;
  v5 = 87;
  if ( *((_DWORD *)a3 + 4) )
    v5 = 100;
  if ( *((_DWORD *)a3 + 5) )
    v5 += 13;
  v6 = v5;
  v7 = (unsigned __int16 *)operator new[](saturated_mul(v5, 2uLL));
  *a2 = v7;
  v8 = v7;
  if ( v7 )
  {
    SubAuthority = ATL::Sids::SecurityNTAuthority.SubAuthority;
    if ( *((_DWORD *)a3 + 5) )
      v10 = (DWORD *)L"/SeekDesktop:";
    else
      v10 = ATL::Sids::SecurityNTAuthority.SubAuthority;
    if ( *((_DWORD *)a3 + 4) )
      SubAuthority = (DWORD *)L"/ManualLaunch";
    if ( !(unsigned int)StringCchPrintfW(
                          v8,
                          v6,
                          L"/QuitInfo:%p;%p; %s %s",
                          *(_QWORD *)a3,
                          *((_QWORD *)a3 + 1),
                          SubAuthority,
                          v10) )
      return 1LL;
    operator delete[](*a2);
    *a2 = 0LL;
  }
  return 0LL;
}
