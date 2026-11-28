/*
 * XREFs of ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x180003578
 * Callers:
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A2CA4 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXPEBVScenarioInst@23@PEAVWideStringStream@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2PEB_K@Z @ 0x18019F73C (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXPEBVScenarioInst@23@PEAVWideStringS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::resize(_QWORD *a1, unsigned __int64 a2)
{
  __int64 result; // rax

  if ( a2 > a1[2] )
    return std::wstring::append(a1, a2 - a1[2], 0LL);
  a1[2] = a2;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  result = 0LL;
  *((_WORD *)a1 + a2) = 0;
  return result;
}
