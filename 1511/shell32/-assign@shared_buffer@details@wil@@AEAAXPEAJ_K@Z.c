/*
 * XREFs of ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x1800C6644
 * Callers:
 *     ??4ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800C60E4 (--4ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??0StoredFailureInfo@wil@@QEAA@AEBV01@@Z @ 0x1800C61F4 (--0StoredFailureInfo@wil@@QEAA@AEBV01@@Z.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800C627C (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800C6688 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::shared_buffer::assign(wil::details::shared_buffer *this, int *a2, __int64 a3)
{
  wil::details::shared_buffer::reset(this);
  if ( a2 )
  {
    *(_QWORD *)this = a2;
    *((_QWORD *)this + 1) = a3;
    _InterlockedIncrement(a2);
  }
}
