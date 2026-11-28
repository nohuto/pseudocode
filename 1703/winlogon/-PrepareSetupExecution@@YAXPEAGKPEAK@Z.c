/*
 * XREFs of ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400710E0
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x1400600B4 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     GetSetupCommandLine @ 0x140070FE4 (GetSetupCommandLine.c)
 *     SetRespecializeFlag @ 0x1400711E4 (SetRespecializeFlag.c)
 */

void __fastcall PrepareSetupExecution(LPBYTE lpData, __int64 a2, unsigned int *a3)
{
  const WCHAR *v4; // rcx
  const wchar_t *v5; // rax
  int SetupCommandLine; // eax

  v4 = L"Cmdline";
  if ( !dword_1400976BC )
  {
    v5 = L"RespecializeCmdLine";
    if ( !dword_1400976B8 )
      v5 = (const wchar_t *)L"Cmdline";
    v4 = (const WCHAR *)v5;
  }
  SetupCommandLine = GetSetupCommandLine(v4, lpData, 1024, a3);
  if ( SetupCommandLine
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x16u,
      (__int64)&WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids,
      SetupCommandLine);
  }
  SetRespecializeFlag(0LL);
  SetSetupType(0LL);
}
