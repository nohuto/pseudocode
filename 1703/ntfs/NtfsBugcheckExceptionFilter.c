/*
 * XREFs of NtfsBugcheckExceptionFilter @ 0x1C0041540
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C0023468 (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_D @ 0x1C00399E4 (WPP_SF_D.c)
 */

void __fastcall __noreturn NtfsBugcheckExceptionFilter(__int64 a1, ULONG_PTR *a2)
{
  unsigned __int32 v4; // ebx

  v4 = *(_DWORD *)*a2;
  if ( NtfsStatusDebugFlags && v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 1640187LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_18674333b73935de60a1796a1d052cbd_Traceguids, v4);
  }
  KeBugCheckEx(0x24u, 0xB600190706uLL, *a2, a2[1], *(_QWORD *)(*a2 + 16));
}
