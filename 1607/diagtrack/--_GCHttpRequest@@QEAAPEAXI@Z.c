/*
 * XREFs of ??_GCHttpRequest@@QEAAPEAXI@Z @ 0x18000FAC4
 * Callers:
 *     ?_Destroy@?$_Ref_count@VCHttpRequest@@@std@@EEAAXXZ @ 0x18004E790 (-_Destroy@-$_Ref_count@VCHttpRequest@@@std@@EEAAXXZ.c)
 *     _std::shared_ptr_CHttpRequest_::_Resetp_CHttpRequest__::_1_::catch$0 @ 0x1800541B1 (_std--shared_ptr_CHttpRequest_--_Resetp_CHttpRequest__--_1_--catch$0.c)
 * Callees:
 *     ??1CHttpRequest@@QEAA@XZ @ 0x18000FAF0 (--1CHttpRequest@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

CHttpRequest *__fastcall CHttpRequest::`scalar deleting destructor'(CHttpRequest *this)
{
  CHttpRequest::~CHttpRequest(this);
  operator delete(this);
  return this;
}
