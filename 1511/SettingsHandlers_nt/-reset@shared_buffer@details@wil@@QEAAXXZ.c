/*
 * XREFs of ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180027E28
 * Callers:
 *     ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x180020184 (--1StoredFailureInfo@wil@@QEAA@XZ.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180025FC0 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x180027AF4 (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 *     ??1ActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18008B1B0 (--1ActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ??1ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800BC834 (--1ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ??1ActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1801D4564 (--1ActivityData@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ??1ActivityData@?$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ @ 0x18026E6C4 (--1ActivityData@-$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ.c)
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
