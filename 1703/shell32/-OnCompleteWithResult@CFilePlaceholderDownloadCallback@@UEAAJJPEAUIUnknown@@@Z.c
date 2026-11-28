/*
 * XREFs of ?OnCompleteWithResult@CFilePlaceholderDownloadCallback@@UEAAJJPEAUIUnknown@@@Z @ 0x1802A2410
 * Callers:
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x1802A60F0 (-OnCommandResuming@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePlaceholderDownloadCallback::OnCompleteWithResult(
        CFilePlaceholderDownloadCallback *this,
        __int64 a2,
        struct IUnknown *a3)
{
  return (*(__int64 (__fastcall **)(CFilePlaceholderDownloadCallback *, __int64, struct IUnknown *))(*(_QWORD *)this + 40LL))(
           this,
           a2,
           a3);
}
