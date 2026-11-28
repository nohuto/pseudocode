/*
 * XREFs of ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180080980
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@@QEAA@XZ_0 @ 0x18001B9DC (--0exception@@QEAA@XZ_0.c)
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800806FC (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 */

void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _QWORD pExceptionObject[3]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v4[144]; // [rsp+38h] [rbp-C0h] BYREF
  __int64 v5; // [rsp+C8h] [rbp-30h]
  __int64 v6; // [rsp+D0h] [rbp-28h]
  __int64 v7; // [rsp+D8h] [rbp-20h]
  __int64 v8; // [rsp+E0h] [rbp-18h]

  exception::exception((exception *)pExceptionObject);
  v5 = 0LL;
  v6 = 0LL;
  pExceptionObject[0] = &wil::ResultException::`vftable';
  wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)v4, this);
  v7 = 0LL;
  v8 = 0LL;
  throw (wil::ResultException *)pExceptionObject;
}
