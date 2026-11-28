/*
 * XREFs of ?GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z @ 0x180002560
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001F60 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x1800056FC (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenProcessInfo::GetModifiedManualOverride(CPenProcessInfo *this, int a2)
{
  unsigned int v2; // r8d
  int v3; // ecx

  v2 = 0;
  if ( a2 != 2 )
  {
    v3 = *((_DWORD *)this + 2);
    if ( v3 == -1 )
      return v2;
    if ( ((4 << v3) & a2) == 0 )
      return (a2 & 1) != 0;
  }
  return 2LL;
}
