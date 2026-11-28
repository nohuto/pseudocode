/*
 * XREFs of ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x18001FB50
 * Callers:
 *     <none>
 * Callees:
 *     ??0StoredFailureInfo@wil@@QEAA@AEBV01@@Z @ 0x18001FB70 (--0StoredFailureInfo@wil@@QEAA@AEBV01@@Z.c)
 */

wil::ResultException *__fastcall wil::ResultException::ResultException(
        wil::ResultException *this,
        const struct wil::ResultException *a2)
{
  wil::StoredFailureInfo::StoredFailureInfo(this, a2);
  return this;
}
