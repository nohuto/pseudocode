/*
 * XREFs of ??1CAadTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003E2D8
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$35 @ 0x180055303 (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$35.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAadTicket::~CAadTicket(Microsoft::Diagnostics::CAadTicket *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
    operator delete(v1);
}
