/*
 * XREFs of ?GetName@SyntheticTriggerDef@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B478
 * Callers:
 *     ?PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x18003B854 (-PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticE.c)
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x18016844C (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetName(__int64 a1, __int64 a2)
{
  char *v3; // rcx
  char *v4; // r9
  __int64 v5; // rdx
  unsigned __int64 v6; // r8
  char *v7; // rax
  __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax

  v3 = (char *)(a1 + 8);
  v4 = v3;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v4 = *(char **)v3;
  v5 = *((_QWORD *)v3 + 2);
  v6 = -1LL;
  if ( !v5 )
    goto LABEL_10;
  v7 = v4;
  while ( *(_WORD *)v7 != 46 )
  {
    v7 += 2;
    if ( !--v5 )
    {
      v7 = 0LL;
      break;
    }
  }
  if ( v7 )
    v8 = (v7 - v4) >> 1;
  else
LABEL_10:
    v8 = -1LL;
  v9 = v8 + 1;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v10 = *((_QWORD *)v3 + 2);
  if ( v10 < v9 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  v11 = v10 - v9;
  if ( v11 != -1LL )
    v6 = v11;
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(char **)v3;
  std::wstring::assign((char *)a2, &v3[2 * v9], v6);
  return a2;
}
