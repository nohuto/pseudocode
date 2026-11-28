/*
 * XREFs of ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800C6688
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x180022A90 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 *     ??1ActivityData@?$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ @ 0x1800C5FE8 (--1ActivityData@-$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800C627C (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x1800C6644 (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 *     ??1ActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18014BAD4 (--1ActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ??1ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18021F920 (--1ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ??1ResultException@wil@@QEAA@XZ @ 0x180228E40 (--1ResultException@wil@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::shared_buffer::reset(void **this)
{
  volatile signed __int32 *v2; // rcx

  v2 = (volatile signed __int32 *)*this;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
      free(*this);
    *this = 0LL;
    this[1] = 0LL;
  }
}
