/*
 * XREFs of ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x1800CE8E0
 * Callers:
 *     _SvcCtrlHandler_::_1_::dtor$0 @ 0x1800950E3 (_SvcCtrlHandler_--_1_--dtor$0.c)
 *     _UploadEtlFilesMain_::_1_::dtor$1 @ 0x1800CFB30 (_UploadEtlFilesMain_--_1_--dtor$1.c)
 * Callees:
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x1800CFF64 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 */

void __fastcall std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
    std::timed_mutex::unlock(*(_Mtx_t *)a1);
}
