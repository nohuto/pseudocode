/*
 * XREFs of ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18004A520
 * Callers:
 *     <none>
 * Callees:
 *     ??0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z @ 0x18004A870 (--0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z.c)
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _QWORD pExceptionObject[3]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v3[160]; // [rsp+38h] [rbp-C0h] BYREF
  __int64 v4; // [rsp+D8h] [rbp-20h]
  __int64 v5; // [rsp+E0h] [rbp-18h]

  pExceptionObject[1] = 0LL;
  pExceptionObject[2] = 0LL;
  pExceptionObject[0] = &wil::ResultException::`vftable';
  wil::StoredFailureInfo::StoredFailureInfo((wil::StoredFailureInfo *)v3, this);
  v4 = 0LL;
  v5 = 0LL;
  throw (wil::ResultException *)pExceptionObject;
}
