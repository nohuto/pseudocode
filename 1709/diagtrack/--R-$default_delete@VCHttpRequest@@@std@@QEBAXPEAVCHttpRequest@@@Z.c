/*
 * XREFs of ??R?$default_delete@VCHttpRequest@@@std@@QEBAXPEAVCHttpRequest@@@Z @ 0x180050874
 * Callers:
 *     _std::shared_ptr_CHttpRequest_::_Resetp_CHttpRequest_std::default_delete_CHttpRequest____::_1_::catch$3 @ 0x18007AA2D (_std--shared_ptr_CHttpRequest_--_Resetp_CHttpRequest_std--default_delete_CHttpRequest____--_1_--.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHttpRequest@@QEAA@XZ @ 0x180142EF0 (--1CHttpRequest@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<CHttpRequest>::operator()(__int64 a1, CHttpRequest *a2)
{
  if ( a2 )
  {
    CHttpRequest::~CHttpRequest(a2);
    operator delete(a2);
  }
}
