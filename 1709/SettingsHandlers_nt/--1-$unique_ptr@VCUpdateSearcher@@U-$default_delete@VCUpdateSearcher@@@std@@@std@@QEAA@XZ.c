/*
 * XREFs of ??1?$unique_ptr@VCUpdateSearcher@@U?$default_delete@VCUpdateSearcher@@@std@@@std@@QEAA@XZ @ 0x1801FC46C
 * Callers:
 *     _CDataDeployment::_CDataDeployment_::_1_::dtor$2 @ 0x1801FC574 (_CDataDeployment--_CDataDeployment_--_1_--dtor$2.c)
 * Callees:
 *     ??1CUpdateSearcher@@QEAA@XZ @ 0x18022B754 (--1CUpdateSearcher@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<CUpdateSearcher>::~unique_ptr<CUpdateSearcher>(CUpdateSearcher **a1)
{
  CUpdateSearcher *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CUpdateSearcher::~CUpdateSearcher(*a1);
    operator delete(v1);
  }
}
