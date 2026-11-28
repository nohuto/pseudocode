/*
 * XREFs of ??$_Resetp@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEAAXPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180021618
 * Callers:
 *     ??0?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@$$T@Z @ 0x1800215F0 (--0-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAA@$$T.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180021674 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::shared_ptr<std::wstring const>::_Resetp<std::wstring const>(__int64 a1)
{
  _DWORD *v2; // rax
  __int64 result; // rax

  try
  {
    v2 = operator new(0x18uLL);
    if ( v2 )
    {
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = &std::_Ref_count<std::wstring const>::`vftable';
      *((_QWORD *)v2 + 2) = 0LL;
    }
    result = std::_Ptr_base<CHttpRequest>::_Reset0(a1, 0LL, v2);
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
