/*
 * XREFs of ??$_Resetp@VIFilter@Diagnostics@Microsoft@@@?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEAAXPEAVIFilter@Diagnostics@Microsoft@@@Z @ 0x1800B956C
 * Callers:
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800B9628 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VIFilter@Diagnostics@Microsoft@@@std@@QEAAXPEAVIFilter@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x1800BFD54 (-_Reset0@-$_Ptr_base@VIFilter@Diagnostics@Microsoft@@@std@@QEAAXPEAVIFilter@Diagnostics@Microsof.c)
 */

__int64 __fastcall std::shared_ptr<Microsoft::Diagnostics::IFilter>::_Resetp<Microsoft::Diagnostics::IFilter>(
        __int64 a1)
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
      *(_QWORD *)v2 = &std::_Ref_count<Microsoft::Diagnostics::IFilter>::`vftable';
      *((_QWORD *)v2 + 2) = 0LL;
    }
    result = std::_Ptr_base<Microsoft::Diagnostics::IFilter>::_Reset0(a1, 0LL, v2);
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
