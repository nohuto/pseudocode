/*
 * XREFs of ?ReleaseSearcher@CUpdateSearcher@@QEAAXXZ @ 0x1802A5268
 * Callers:
 *     _lambda_0db078aad716e7959a0f3666e30c4a15_::_lambda_invoker_cdecl_ @ 0x18029BD40 (_lambda_0db078aad716e7959a0f3666e30c4a15_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AE0B4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

void __fastcall CUpdateSearcher::ReleaseSearcher(CUpdateSearcher *this)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  if ( *((_QWORD *)this + 4) )
    ATL::AtlComPtrAssign((struct IUnknown **)this + 4, 0LL);
  if ( *((_QWORD *)this + 3) )
    ATL::AtlComPtrAssign((struct IUnknown **)this + 3, 0LL);
  if ( *((_QWORD *)this + 1) )
    ATL::AtlComPtrAssign((struct IUnknown **)this + 1, 0LL);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
}
