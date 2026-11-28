/*
 * XREFs of ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400582F8
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x1400479F4 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     sub_140010540 @ 0x140010540 (sub_140010540.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     sub_140058408 @ 0x140058408 (sub_140058408.c)
 */

void __fastcall PrepareSetupExecution(LPBYTE lpData, __int64 a2, unsigned int *a3)
{
  const WCHAR *v4; // rcx
  const wchar_t *v5; // rax
  int v6; // eax

  v4 = L"Cmdline";
  if ( !dword_1400785E0 )
  {
    v5 = L"RespecializeCmdLine";
    if ( !dword_1400785E4 )
      v5 = (const wchar_t *)L"Cmdline";
    v4 = (const WCHAR *)v5;
  }
  v6 = sub_140010540(v4, lpData, 1024, a3);
  if ( v6
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_f843d57c04a24afe0350c6ab27c43907_Traceguids, v6);
  }
  sub_140058408(0LL);
  sub_14005860C(0LL);
}
