/*
 * XREFs of ?find_last_not_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18007B888
 * Callers:
 *     ?TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800870CC (-TrimString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecutionType@@PEAVCParsingErrorInfo@23@@Z @ 0x1800D5098 (-ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecu.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?find@?$char_traits@G@std@@SAPEBGPEBG_KAEBG@Z @ 0x1800819A0 (-find@-$char_traits@G@std@@SAPEBGPEBG_KAEBG@Z.c)
 */

__int64 __fastcall std::wstring::find_last_not_of(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // r11
  __int64 v7; // rax
  char *i; // r9
  __int64 v9; // r9
  _QWORD *v10; // r10
  _QWORD *v11; // rax
  _QWORD *v12; // r9

  v4 = a1[2];
  v5 = a4;
  if ( !v4 )
    return -1LL;
  v7 = v4 - 1;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  for ( i = (char *)a1 + 2 * v7; std::char_traits<unsigned short>::find(a2, v5, i); i = (char *)v12 - 2 )
  {
    v11 = std::wstring::c_str(v10);
    if ( v12 == v11 )
      return -1LL;
  }
  if ( v10[3] >= 8uLL )
    v10 = (_QWORD *)*v10;
  return (v9 - (__int64)v10) >> 1;
}
