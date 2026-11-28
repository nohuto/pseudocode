/*
 * XREFs of ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180009ED8
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor$5 @ 0x180055062 (_Microsoft--Diagnostics--CAsimovUploader--UploaderThreadProc_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor$7 @ 0x18005507A (_Microsoft--Diagnostics--CAsimovUploader--UploaderThreadProc_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor$9 @ 0x180055092 (_Microsoft--Diagnostics--CAsimovUploader--UploaderThreadProc_--_1_--dtor$9.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x180039EF4 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ReadResult::~ReadResult(Microsoft::Diagnostics::ReadResult *this)
{
  __int64 v2; // rdx

  std::vector<unsigned char>::_Tidy((char *)this + 48);
  LOBYTE(v2) = 1;
  std::string::_Tidy((char *)this + 16, v2, 0LL);
}
