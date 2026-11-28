/*
 * XREFs of EQoSStartUnifiedProvider @ 0x1C0232DCC
 * Callers:
 *     EQoSStartModules @ 0x1C0232CC4 (EQoSStartModules.c)
 * Callees:
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 */

__int64 EQoSStartUnifiedProvider()
{
  NTSTATUS v0; // ebx

  KeInitializeSpinLock(&qword_1C01E6598);
  dword_1C01E65A0 = 0;
  qword_1C01E65B0 = (__int64)&qword_1C01E65A8;
  qword_1C01E65A8 = (__int64)&qword_1C01E65A8;
  v0 = NmrRegisterProvider(&stru_1C01A3900, 0LL, &qword_1C01E5F00);
  if ( v0 >= 0 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_87260bb36826391f8a036dcf97b551a9_Traceguids, v0);
  }
  return (unsigned int)v0;
}
