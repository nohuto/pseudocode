/*
 * XREFs of NtfsRestartClearBitsInBitMap @ 0x1C00AF2FC
 * Callers:
 *     DoAction @ 0x1C0090C6C (DoAction.c)
 *     NtfsDeallocateRecord @ 0x1C009EBAC (NtfsDeallocateRecord.c)
 *     NtfsFreeBitmapRun @ 0x1C00AF05C (NtfsFreeBitmapRun.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01867B8 (NtfsModifyBitsInBitmap.c)
 * Callees:
 *     WPP_SF_qqDD @ 0x1C0037D68 (WPP_SF_qqDD.c)
 */

void __fastcall NtfsRestartClearBitsInBitMap(__int64 a1, _RTL_BITMAP *a2, __int64 a3, ULONG a4)
{
  ULONG v5; // edi

  v5 = a3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Au, a3);
  }
  RtlClearBits(a2, v5, a4);
}
