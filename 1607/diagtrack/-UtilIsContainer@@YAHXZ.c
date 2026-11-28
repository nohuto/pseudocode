/*
 * XREFs of ?UtilIsContainer@@YAHXZ @ 0x180108858
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180106510 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 *     ?UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEBG@Z @ 0x180108910 (-UtilLoadModFromSystem@@YAPEAUHINSTANCE__@@PEBG@Z.c)
 */

__int64 __fastcall UtilIsContainer(const unsigned __int16 *a1)
{
  HMODULE ModFromSystem; // rax
  unsigned int v2; // ebx
  HMODULE v3; // rdi
  unsigned int (*ProcAddress)(void); // rax

  ModFromSystem = UtilLoadModFromSystem(a1);
  v2 = 0;
  v3 = ModFromSystem;
  if ( ModFromSystem )
  {
    ProcAddress = (unsigned int (*)(void))GetProcAddress(ModFromSystem, "RtlGetCurrentServiceSessionId");
    if ( ProcAddress )
    {
      LOBYTE(v2) = ProcAddress() != 0;
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBDu, (__int64)&WPP_d7675402080736388f0ca30bd82ddf86_Traceguids);
    }
    FreeLibrary(v3);
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBCu, (__int64)&WPP_d7675402080736388f0ca30bd82ddf86_Traceguids);
  }
  return v2;
}
