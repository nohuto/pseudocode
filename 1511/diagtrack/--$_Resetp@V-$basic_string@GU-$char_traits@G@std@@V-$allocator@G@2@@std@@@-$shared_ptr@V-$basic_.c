/*
 * XREFs of ??$_Resetp@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180045D44
 * Callers:
 *     ?GetProviderGroupName@CSettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBU_GUID@@@Z @ 0x180048040 (-GetProviderGroupName@CSettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@V-$basic_strin.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<std::wstring>::_Resetp<std::wstring>(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx
  std::_Ref_count_base *v4; // rcx

  try
  {
    v2 = operator new(0x18uLL);
    v3 = v2;
    if ( v2 )
    {
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = &std::_Ref_count<std::wstring const>::`vftable';
      *((_QWORD *)v2 + 2) = 0LL;
    }
    else
    {
      v3 = 0LL;
    }
    v4 = (std::_Ref_count_base *)a1[1];
    if ( v4 )
      std::_Ref_count_base::_Decref(v4);
    a1[1] = v3;
    *a1 = 0LL;
  }
  catch ( ... )
  {
    throw;
  }
}
