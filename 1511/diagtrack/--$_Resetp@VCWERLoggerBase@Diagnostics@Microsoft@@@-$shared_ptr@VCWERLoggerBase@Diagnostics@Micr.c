/*
 * XREFs of ??$_Resetp@VCWERLoggerBase@Diagnostics@Microsoft@@@?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@AEAAXPEAVCWERLoggerBase@Diagnostics@Microsoft@@@Z @ 0x1800B9478
 * Callers:
 *     ??0?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800B95D8 (--0-$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::CWERLoggerBase>::_Resetp<Microsoft::Diagnostics::CWERLoggerBase>(
        _QWORD *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rdx
  _DWORD *v4; // rbx
  std::_Ref_count_base *v5; // rcx

  try
  {
    v2 = operator new(0x18uLL);
    v4 = v2;
    if ( v2 )
    {
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = &std::_Ref_count<Microsoft::Diagnostics::IAction>::`vftable';
      *((_QWORD *)v2 + 2) = 0LL;
    }
    else
    {
      v4 = 0LL;
    }
    v5 = (std::_Ref_count_base *)a1[1];
    if ( v5 )
      std::_Ref_count_base::_Decref(v5, v3);
    a1[1] = v4;
    *a1 = 0LL;
  }
  catch ( ... )
  {
    throw;
  }
}
