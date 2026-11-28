/*
 * XREFs of PiiFilterDelete @ 0x1804DDAC0
 * Callers:
 *     PiiFilterCreate @ 0x1800CD1BC (PiiFilterCreate.c)
 *     ??1IsGameManager@@UEAA@XZ @ 0x1801F148C (--1IsGameManager@@UEAA@XZ.c)
 * Callees:
 *     ?Free@RtlNameValueArray@@QEAAXXZ @ 0x1800C26BC (-Free@RtlNameValueArray@@QEAAXXZ.c)
 */

void __fastcall PiiFilterDelete(RtlNameValueArray *Handle)
{
  if ( Handle )
  {
    RtlNameValueArray::Free(Handle);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Handle);
  }
}
