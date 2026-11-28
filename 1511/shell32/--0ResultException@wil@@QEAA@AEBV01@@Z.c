/*
 * XREFs of ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x180228E20
 * Callers:
 *     <none>
 * Callees:
 *     ??0StoredFailureInfo@wil@@QEAA@AEBV01@@Z @ 0x1800C61F4 (--0StoredFailureInfo@wil@@QEAA@AEBV01@@Z.c)
 */

wil::ResultException *__fastcall wil::ResultException::ResultException(
        wil::ResultException *this,
        const struct wil::ResultException *a2)
{
  wil::StoredFailureInfo::StoredFailureInfo(this, a2);
  return this;
}
