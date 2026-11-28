/*
 * XREFs of ??$_Resetp@VIForwarder@Diagnostics@Microsoft@@@?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEAAXPEAVIForwarder@Diagnostics@Microsoft@@@Z @ 0x1800C2B94
 * Callers:
 *     ??0?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800C2D50 (--0-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VIFilter@Diagnostics@Microsoft@@@std@@QEAAXPEAVIFilter@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x1800BFD54 (-_Reset0@-$_Ptr_base@VIFilter@Diagnostics@Microsoft@@@std@@QEAAXPEAVIFilter@Diagnostics@Microsof.c)
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::IForwarder>::_Resetp<Microsoft::Diagnostics::IForwarder>(
        __int64 *a1)
{
  _DWORD *v2; // rax

  try
  {
    v2 = operator new(0x18uLL);
    if ( v2 )
    {
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = &std::_Ref_count<Microsoft::Diagnostics::IAction>::`vftable';
      *((_QWORD *)v2 + 2) = 0LL;
    }
    std::_Ptr_base<Microsoft::Diagnostics::IFilter>::_Reset0(a1, 0LL, (__int64)v2);
  }
  catch ( ... )
  {
    throw;
  }
}
