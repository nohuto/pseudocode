/*
 * XREFs of NtfsBugcheckExceptionFilter @ 0x1C003E42C
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C0022CCC (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_D @ 0x1C0035F7C (WPP_SF_D.c)
 */

void __fastcall __noreturn NtfsBugcheckExceptionFilter(__int64 a1, ULONG_PTR *a2)
{
  unsigned __int32 v4; // ebx

  v4 = *(_DWORD *)*a2;
  if ( NtfsStatusDebugFlags && v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 1640188LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_88e1356dc5eb336f8dfdc6a2f2c9bd83_Traceguids, v4);
  }
  KeBugCheckEx(0x24u, 0xB600190707uLL, *a2, a2[1], *(_QWORD *)(*a2 + 16));
}
