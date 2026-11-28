/*
 * XREFs of _Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::catch$0 @ 0x180087FAA
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18000ED7C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?IncreaseInvalidHttpCodes@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18008548C (-IncreaseInvalidHttpCodes@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::catch_0(
        wil *a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rdi

  v4 = wil::ResultFromCaughtException(a1, (void *)a2, a3);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 936),
    1490LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
    (const char *)v4);
  v5 = *(_DWORD **)(a2 + 208);
  Microsoft::Diagnostics::CHeartBeat::IncreaseInvalidHttpCodes((Microsoft::Diagnostics::CHeartBeat *)v5, v4);
  if ( v4 == -2147012894 )
  {
    *(_QWORD *)(a2 + 288) = v5 + 8;
    std::_Mutex_base::lock((std::_Mutex_base *)(v5 + 8));
    *(_BYTE *)(a2 + 296) = 1;
    ++v5[54];
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 288);
  }
  *(_BYTE *)(a2 + 96) = 1;
  return &loc_180087EE3;
}
