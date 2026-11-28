/*
 * XREFs of ?find_last_not_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180042780
 * Callers:
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180044100 (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecutionType@@PEAVCParsingErrorInfo@23@@Z @ 0x1800724CC (-ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecu.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::find_last_not_of(char *a1, _WORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v6; // rax
  char *v7; // rdx
  char *i; // rax
  __int64 v9; // r8
  _WORD *v10; // rdx
  char *v12; // rdx

  v4 = *((_QWORD *)a1 + 2);
  if ( !v4 )
    return -1LL;
  v6 = v4 - 1;
  if ( *((_QWORD *)a1 + 3) < 8uLL )
    v7 = a1;
  else
    v7 = *(char **)a1;
  for ( i = &v7[2 * v6]; a4; i -= 2 )
  {
    v9 = a4;
    v10 = a2;
    while ( *v10 != *(_WORD *)i )
    {
      ++v10;
      if ( !--v9 )
      {
        v10 = 0LL;
        break;
      }
    }
    if ( !v10 )
      break;
    if ( *((_QWORD *)a1 + 3) < 8uLL )
      v12 = a1;
    else
      v12 = *(char **)a1;
    if ( i == v12 )
      return -1LL;
  }
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  return (i - a1) >> 1;
}
