/*
 * XREFs of ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x140059948
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140048D34 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     sub_140028E3C @ 0x140028E3C (sub_140028E3C.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     sub_140059A58 @ 0x140059A58 (sub_140059A58.c)
 */

void __fastcall PrepareSetupExecution(LPBYTE lpData, __int64 a2, unsigned int *a3)
{
  const WCHAR *v4; // rcx
  const wchar_t *v5; // rax
  int v6; // eax

  v4 = L"Cmdline";
  if ( !dword_140079EE0 )
  {
    v5 = L"RespecializeCmdLine";
    if ( !dword_140079EE4 )
      v5 = (const wchar_t *)L"Cmdline";
    v4 = (const WCHAR *)v5;
  }
  v6 = sub_140028E3C(v4, lpData, 1024, a3);
  if ( v6
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_f843d57c04a24afe0350c6ab27c43907_Traceguids, v6);
  }
  sub_140059A58(0LL);
  sub_140059C5C(0LL);
}
