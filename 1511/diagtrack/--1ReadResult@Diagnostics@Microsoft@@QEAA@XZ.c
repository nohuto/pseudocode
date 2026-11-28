/*
 * XREFs of ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001DD74
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor$4 @ 0x18008FBA1 (_Microsoft--Diagnostics--CAsimovUploader--UploaderThreadProc_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor$6 @ 0x18008FBB9 (_Microsoft--Diagnostics--CAsimovUploader--UploaderThreadProc_--_1_--dtor$6.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x18001E654 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ReadResult::~ReadResult(Microsoft::Diagnostics::ReadResult *this)
{
  __int64 v2; // rdx

  std::vector<unsigned char>::_Tidy((char *)this + 48);
  LOBYTE(v2) = 1;
  std::string::_Tidy((char *)this + 16, v2, 0LL);
}
