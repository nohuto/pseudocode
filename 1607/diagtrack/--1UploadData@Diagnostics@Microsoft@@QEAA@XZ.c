/*
 * XREFs of ??1UploadData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007DAB0
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadTrigger_::_1_::dtor$60 @ 0x180054F7B (_Microsoft--Diagnostics--CAsimovUploader--UploadTrigger_--_1_--dtor$60.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::WriteEventToDatabase_::_1_::dtor$0 @ 0x18007CBB7 (_Microsoft--Diagnostics--CAsimovUploader--WriteEventToDatabase_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UploadData::~UploadData(Microsoft::Diagnostics::UploadData *this)
{
  std::string::_Tidy((_QWORD *)this + 1, 1, 0LL);
}
