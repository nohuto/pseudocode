/*
 * XREFs of ??_GCHttpRequest@@QEAAPEAXI@Z @ 0x180079AD8
 * Callers:
 *     ?_Destroy@?$_Ref_count@VCHttpRequest@@@std@@EEAAXXZ @ 0x180078C50 (-_Destroy@-$_Ref_count@VCHttpRequest@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCHttpRequest@@@std@@EEAAXXZ @ 0x180078C80 (-_Destroy@-$_Ref_count_obj@VCHttpRequest@@@std@@EEAAXXZ.c)
 *     _std::shared_ptr_CHttpRequest_::_Resetp_CHttpRequest__::_1_::catch$0 @ 0x180098602 (_std--shared_ptr_CHttpRequest_--_Resetp_CHttpRequest__--_1_--catch$0.c)
 * Callees:
 *     ??1CHttpRequest@@QEAA@XZ @ 0x180079B10 (--1CHttpRequest@@QEAA@XZ.c)
 */

CHttpRequest *__fastcall CHttpRequest::`scalar deleting destructor'(CHttpRequest *this, char a2)
{
  CHttpRequest::~CHttpRequest(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
