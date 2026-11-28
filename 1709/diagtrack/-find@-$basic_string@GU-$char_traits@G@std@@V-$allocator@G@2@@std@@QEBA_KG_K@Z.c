/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z @ 0x18000368C
 * Callers:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@AEAVEscalationWorkItemState@23@PEAVWideStringStream@23@V45@_N@Z @ 0x180017650 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::find(char *a1, __int16 a2, unsigned __int64 a3)
{
  char *v3; // r9
  unsigned __int64 v4; // rcx
  char *v5; // rax
  unsigned __int64 v6; // rcx

  v3 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v3 = *(char **)a1;
  v4 = *((_QWORD *)a1 + 2);
  if ( a3 >= v4 )
    return -1LL;
  v5 = &v3[2 * a3];
  v6 = v4 - a3;
  if ( v6 )
  {
    while ( *(_WORD *)v5 != a2 )
    {
      v5 += 2;
      if ( !--v6 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    v5 = 0LL;
  }
  if ( v5 )
    return (v5 - v3) >> 1;
  else
    return -1LL;
}
