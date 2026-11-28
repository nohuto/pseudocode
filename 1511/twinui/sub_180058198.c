/*
 * XREFs of sub_180058198 @ 0x180058198
 * Callers:
 *     sub_180055C64 @ 0x180055C64 (sub_180055C64.c)
 *     sub_180055DC4 @ 0x180055DC4 (sub_180055DC4.c)
 *     sub_1801EF0D8 @ 0x1801EF0D8 (sub_1801EF0D8.c)
 *     sub_1801EF8E0 @ 0x1801EF8E0 (sub_1801EF8E0.c)
 *     sub_1801F0708 @ 0x1801F0708 (sub_1801F0708.c)
 *     sub_180219698 @ 0x180219698 (sub_180219698.c)
 *     sub_1802AD804 @ 0x1802AD804 (sub_1802AD804.c)
 *     sub_1802ADAA0 @ 0x1802ADAA0 (sub_1802ADAA0.c)
 *     sub_1802B5204 @ 0x1802B5204 (sub_1802B5204.c)
 *     sub_18030ADB8 @ 0x18030ADB8 (sub_18030ADB8.c)
 *     sub_180318DA4 @ 0x180318DA4 (sub_180318DA4.c)
 *     sub_180353AE0 @ 0x180353AE0 (sub_180353AE0.c)
 *     sub_18038E874 @ 0x18038E874 (sub_18038E874.c)
 *     sub_1803955B8 @ 0x1803955B8 (sub_1803955B8.c)
 *     sub_180396170 @ 0x180396170 (sub_180396170.c)
 *     sub_1803965F0 @ 0x1803965F0 (sub_1803965F0.c)
 *     sub_1803A06A0 @ 0x1803A06A0 (sub_1803A06A0.c)
 *     sub_1803C1230 @ 0x1803C1230 (sub_1803C1230.c)
 *     sub_18042E8E8 @ 0x18042E8E8 (sub_18042E8E8.c)
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_6 @ 0x18044D688 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_6.c)
 *     sub_180451258 @ 0x180451258 (sub_180451258.c)
 *     sub_180472874 @ 0x180472874 (sub_180472874.c)
 *     sub_1804ABF30 @ 0x1804ABF30 (sub_1804ABF30.c)
 *     sub_1804AC69C @ 0x1804AC69C (sub_1804AC69C.c)
 *     sub_1804AFF18 @ 0x1804AFF18 (sub_1804AFF18.c)
 *     sub_1804B04DC @ 0x1804B04DC (sub_1804B04DC.c)
 *     sub_1804B24B8 @ 0x1804B24B8 (sub_1804B24B8.c)
 *     sub_1804B2A2C @ 0x1804B2A2C (sub_1804B2A2C.c)
 *     sub_1804C2B28 @ 0x1804C2B28 (sub_1804C2B28.c)
 *     sub_1804D8704 @ 0x1804D8704 (sub_1804D8704.c)
 *     sub_18051CE60 @ 0x18051CE60 (sub_18051CE60.c)
 *     sub_18051D07C @ 0x18051D07C (sub_18051D07C.c)
 *     sub_180539D2C @ 0x180539D2C (sub_180539D2C.c)
 *     sub_1805CBCB8 @ 0x1805CBCB8 (sub_1805CBCB8.c)
 *     sub_1805CC60C @ 0x1805CC60C (sub_1805CC60C.c)
 * Callees:
 *     sub_18005807C @ 0x18005807C (sub_18005807C.c)
 *     sub_180058268 @ 0x180058268 (sub_180058268.c)
 *     sub_18005832C @ 0x18005832C (sub_18005832C.c)
 *     sub_1800583DC @ 0x1800583DC (sub_1800583DC.c)
 *     ReleaseSRWLockExclusive @ 0x18014B254 (ReleaseSRWLockExclusive.c)
 *     AcquireSRWLockExclusive @ 0x18014B278 (AcquireSRWLockExclusive.c)
 *     TlsAlloc @ 0x18014B39A (TlsAlloc.c)
 *     TlsFree @ 0x18014B3C2 (TlsFree.c)
 */

__int64 __fastcall sub_180058198(PSRWLOCK SRWLock, unsigned int a2)
{
  __int64 v4; // r8
  int inited; // edi
  DWORD v6; // eax
  __int64 Ptr_low; // rdx

  AcquireSRWLockExclusive(SRWLock);
  if ( HIDWORD(SRWLock[1].Ptr) )
    goto LABEL_5;
  LOBYTE(v4) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, v4);
  if ( inited < 0 )
    goto LABEL_10;
  inited = sub_18005807C((__int64)SRWLock);
  if ( inited < 0 )
  {
LABEL_13:
    UnInitProcessPriv(&_ImageBase);
    goto LABEL_10;
  }
  v6 = TlsAlloc();
  LODWORD(SRWLock[2].Ptr) = v6;
  if ( v6 == -1 )
  {
    inited = -2147467259;
    sub_18005832C(SRWLock, LODWORD(SRWLock[7].Ptr));
    goto LABEL_13;
  }
LABEL_5:
  inited = InitThread(a2);
  if ( inited < 0 )
    goto LABEL_21;
  inited = sub_180058268(SRWLock);
  if ( inited < 0 )
    UnInitThread();
  else
    ++HIDWORD(SRWLock[1].Ptr);
  if ( inited < 0 )
  {
LABEL_21:
    if ( !HIDWORD(SRWLock[1].Ptr) )
    {
      TlsFree((DWORD)SRWLock[2].Ptr);
      Ptr_low = LODWORD(SRWLock[7].Ptr);
      LODWORD(SRWLock[2].Ptr) = -1;
      sub_18005832C(SRWLock, Ptr_low);
      UnInitProcessPriv(&_ImageBase);
    }
  }
  else
  {
    sub_1800583DC(a2);
  }
LABEL_10:
  ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)inited;
}
