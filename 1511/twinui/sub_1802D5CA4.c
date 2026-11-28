/*
 * XREFs of sub_1802D5CA4 @ 0x1802D5CA4
 * Callers:
 *     sub_180353C2C @ 0x180353C2C (sub_180353C2C.c)
 *     sub_180353C74 @ 0x180353C74 (sub_180353C74.c)
 *     sub_180353CB0 @ 0x180353CB0 (sub_180353CB0.c)
 *     sub_18035D4B8 @ 0x18035D4B8 (sub_18035D4B8.c)
 *     sub_180396AE4 @ 0x180396AE4 (sub_180396AE4.c)
 *     sub_1803BB6A0 @ 0x1803BB6A0 (sub_1803BB6A0.c)
 *     sub_1803BB6F0 @ 0x1803BB6F0 (sub_1803BB6F0.c)
 *     sub_1803BB740 @ 0x1803BB740 (sub_1803BB740.c)
 *     sub_1803BFD70 @ 0x1803BFD70 (sub_1803BFD70.c)
 *     sub_1804AD310 @ 0x1804AD310 (sub_1804AD310.c)
 *     sub_1804AD580 @ 0x1804AD580 (sub_1804AD580.c)
 *     sub_1804AD9C0 @ 0x1804AD9C0 (sub_1804AD9C0.c)
 *     sub_1804AE32C @ 0x1804AE32C (sub_1804AE32C.c)
 *     sub_1804B1000 @ 0x1804B1000 (sub_1804B1000.c)
 *     sub_1804B1088 @ 0x1804B1088 (sub_1804B1088.c)
 *     sub_1804B13E0 @ 0x1804B13E0 (sub_1804B13E0.c)
 *     sub_1804B1D4C @ 0x1804B1D4C (sub_1804B1D4C.c)
 *     sub_1804D4B18 @ 0x1804D4B18 (sub_1804D4B18.c)
 *     sub_1804D4B4C @ 0x1804D4B4C (sub_1804D4B4C.c)
 *     sub_1804D4B80 @ 0x1804D4B80 (sub_1804D4B80.c)
 *     sub_1804DCC30 @ 0x1804DCC30 (sub_1804DCC30.c)
 *     sub_1804DCC80 @ 0x1804DCC80 (sub_1804DCC80.c)
 *     sub_18056C4A0 @ 0x18056C4A0 (sub_18056C4A0.c)
 *     sub_18057E050 @ 0x18057E050 (sub_18057E050.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 *     sub_1805CCEA0 @ 0x1805CCEA0 (sub_1805CCEA0.c)
 *     sub_1805CCEF0 @ 0x1805CCEF0 (sub_1805CCEF0.c)
 *     sub_1805CCFC4 @ 0x1805CCFC4 (sub_1805CCFC4.c)
 *     sub_1805CD1D4 @ 0x1805CD1D4 (sub_1805CD1D4.c)
 *     sub_1805CD600 @ 0x1805CD600 (sub_1805CD600.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D5CA4(__int64 a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  return v1;
}
