/*
 * XREFs of NtfsBugcheckExceptionFilter @ 0x1C0045BE4
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C00235FC (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_d @ 0x1C0040D28 (WPP_SF_d.c)
 */

void __fastcall __noreturn NtfsBugcheckExceptionFilter(__int64 a1, ULONG_PTR *a2)
{
  unsigned int v4; // ebx

  v4 = *(_DWORD *)*a2;
  if ( (_BYTE)NtfsStatusDebugFlags && v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 1640183LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_5a0d2e27ec33391caa6bf0ae49219570_Traceguids, v4);
  }
  KeBugCheckEx(0x24u, 0xB600190702uLL, *a2, a2[1], *(_QWORD *)(*a2 + 16));
}
