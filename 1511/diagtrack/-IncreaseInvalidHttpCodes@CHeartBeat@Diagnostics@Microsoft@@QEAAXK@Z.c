/*
 * XREFs of ?IncreaseInvalidHttpCodes@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800C3E20
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::catch$0 @ 0x1800D25C7 (_Microsoft--Diagnostics--CAsimovUploader--UploadBufferAndCalculateWaitTime_--_1_--catch$0.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CHeartBeat::IncreaseInvalidHttpCodes(
        Microsoft::Diagnostics::CHeartBeat *this,
        int a2)
{
  char *v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]

  v4 = (char *)this + 152;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  ++*((_DWORD *)this + 17);
  v5 = 1;
  *((_DWORD *)this + 18) = a2;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v4);
}
