/*
 * XREFs of EQoSStartUnifiedProvider @ 0x1C0246188
 * Callers:
 *     EQoSStartModules @ 0x1C0246080 (EQoSStartModules.c)
 * Callees:
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 */

__int64 EQoSStartUnifiedProvider()
{
  NTSTATUS v0; // ebx

  KeInitializeSpinLock(&qword_1C01F8758);
  dword_1C01F8760 = 0;
  qword_1C01F8770 = (__int64)&qword_1C01F8768;
  qword_1C01F8768 = (__int64)&qword_1C01F8768;
  v0 = NmrRegisterProvider(&stru_1C01B6000, 0LL, &qword_1C01F80F0);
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
