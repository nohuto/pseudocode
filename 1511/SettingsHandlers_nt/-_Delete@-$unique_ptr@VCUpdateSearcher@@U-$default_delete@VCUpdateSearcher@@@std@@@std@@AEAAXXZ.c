/*
 * XREFs of ?_Delete@?$unique_ptr@VCUpdateSearcher@@U?$default_delete@VCUpdateSearcher@@@std@@@std@@AEAAXXZ @ 0x18022A5C4
 * Callers:
 *     ??1?$unique_ptr@VCUpdateSearcher@@U?$default_delete@VCUpdateSearcher@@@std@@@std@@QEAA@XZ @ 0x1802294B4 (--1-$unique_ptr@VCUpdateSearcher@@U-$default_delete@VCUpdateSearcher@@@std@@@std@@QEAA@XZ.c)
 *     ??1CDataDeployment@@UEAA@XZ @ 0x1802294C0 (--1CDataDeployment@@UEAA@XZ.c)
 *     ?CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z @ 0x180229C74 (-CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??1CUpdateSearcher@@QEAA@XZ @ 0x180232B6C (--1CUpdateSearcher@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<CUpdateSearcher>::_Delete(CUpdateSearcher **a1)
{
  CUpdateSearcher *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CUpdateSearcher::~CUpdateSearcher(*a1);
    operator delete(v1);
  }
}
