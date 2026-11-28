/*
 * XREFs of sub_18005810C @ 0x18005810C
 * Callers:
 *     sub_180055BD0 @ 0x180055BD0 (sub_180055BD0.c)
 *     sub_1801E4528 @ 0x1801E4528 (sub_1801E4528.c)
 *     sub_1801EF580 @ 0x1801EF580 (sub_1801EF580.c)
 *     sub_1801EF8E0 @ 0x1801EF8E0 (sub_1801EF8E0.c)
 *     sub_180219698 @ 0x180219698 (sub_180219698.c)
 *     sub_1802AD8B8 @ 0x1802AD8B8 (sub_1802AD8B8.c)
 *     sub_1802B5418 @ 0x1802B5418 (sub_1802B5418.c)
 *     sub_18030B548 @ 0x18030B548 (sub_18030B548.c)
 *     sub_180353F60 @ 0x180353F60 (sub_180353F60.c)
 *     sub_18038E978 @ 0x18038E978 (sub_18038E978.c)
 *     sub_1803956E0 @ 0x1803956E0 (sub_1803956E0.c)
 *     sub_18039F730 @ 0x18039F730 (sub_18039F730.c)
 *     sub_1803A0600 @ 0x1803A0600 (sub_1803A0600.c)
 *     sub_1803A3D20 @ 0x1803A3D20 (sub_1803A3D20.c)
 *     sub_18042F940 @ 0x18042F940 (sub_18042F940.c)
 *     ??1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ_0 @ 0x180438A60 (--1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_18044D850 @ 0x18044D850 (sub_18044D850.c)
 *     sub_18044D8E8 @ 0x18044D8E8 (sub_18044D8E8.c)
 *     sub_180452654 @ 0x180452654 (sub_180452654.c)
 *     ??1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ_1 @ 0x180471790 (--1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ_1.c)
 *     sub_180477E70 @ 0x180477E70 (sub_180477E70.c)
 *     sub_18047A614 @ 0x18047A614 (sub_18047A614.c)
 *     sub_1804ABFFC @ 0x1804ABFFC (sub_1804ABFFC.c)
 *     sub_1804AFFC8 @ 0x1804AFFC8 (sub_1804AFFC8.c)
 *     sub_1804B25B8 @ 0x1804B25B8 (sub_1804B25B8.c)
 *     sub_1804C0A20 @ 0x1804C0A20 (sub_1804C0A20.c)
 *     sub_1804D6030 @ 0x1804D6030 (sub_1804D6030.c)
 *     sub_18051D440 @ 0x18051D440 (sub_18051D440.c)
 *     sub_180539EA8 @ 0x180539EA8 (sub_180539EA8.c)
 *     sub_1805CBD58 @ 0x1805CBD58 (sub_1805CBD58.c)
 * Callees:
 *     sub_180058314 @ 0x180058314 (sub_180058314.c)
 *     sub_18005832C @ 0x18005832C (sub_18005832C.c)
 *     sub_180058384 @ 0x180058384 (sub_180058384.c)
 *     AcquireSRWLockExclusive @ 0x18014B278 (AcquireSRWLockExclusive.c)
 *     TlsFree @ 0x18014B3C2 (TlsFree.c)
 *     TlsSetValue @ 0x18014BB5E (TlsSetValue.c)
 */

void __fastcall sub_18005810C(PSRWLOCK SRWLock)
{
  __int64 v2; // rax
  void *v3; // rdi
  bool v4; // zf
  __int64 Ptr_low; // rdx

  v2 = sub_180058314();
  v3 = (void *)v2;
  if ( v2 )
  {
    v4 = (*(_DWORD *)(v2 + 8))-- == 1;
    if ( v4 )
    {
      DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)v2);
      sub_180058384(v3);
      TlsSetValue((DWORD)SRWLock[2].Ptr, 0LL);
    }
  }
  UnInitThread();
  AcquireSRWLockExclusive(SRWLock);
  v4 = HIDWORD(SRWLock[1].Ptr)-- == 1;
  if ( v4 )
  {
    TlsFree((DWORD)SRWLock[2].Ptr);
    Ptr_low = LODWORD(SRWLock[7].Ptr);
    LODWORD(SRWLock[2].Ptr) = -1;
    sub_18005832C(SRWLock, Ptr_low);
    UnInitProcessPriv(&_ImageBase);
  }
  ReleaseSRWLockExclusive(SRWLock);
}
