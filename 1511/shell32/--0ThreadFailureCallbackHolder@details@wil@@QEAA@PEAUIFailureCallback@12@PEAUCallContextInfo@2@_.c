/*
 * XREFs of ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800AC4FC
 * Callers:
 *     ??0?$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AA7E8 (--0-$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??0?$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AB768 (--0-$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800ABEFC (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18014B9D8 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x1804E0F50 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1804E1010 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AC3D0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

wil::details::ThreadFailureCallbackHolder *__fastcall wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        wil::details::ThreadFailureCallbackHolder *this,
        struct wil::details::IFailureCallback *a2,
        struct wil::CallContextInfo *a3,
        const char *a4)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 4) = a3;
  if ( (_BYTE)a4 )
    wil::details::ThreadFailureCallbackHolder::StartWatching(this, (__int64)a2, (__int64)a3, a4);
  return this;
}
