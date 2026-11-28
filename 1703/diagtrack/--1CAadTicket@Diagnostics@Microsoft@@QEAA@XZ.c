/*
 * XREFs of ??1CAadTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CB6F8
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$30 @ 0x18008D09D (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$30.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAadTicket::~CAadTicket(Microsoft::Diagnostics::CAadTicket *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
    operator delete(v1);
}
