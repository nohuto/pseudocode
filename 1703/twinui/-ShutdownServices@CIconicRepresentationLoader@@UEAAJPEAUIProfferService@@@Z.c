/*
 * XREFs of ?ShutdownServices@CIconicRepresentationLoader@@UEAAJPEAUIProfferService@@@Z @ 0x180291BB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::ShutdownServices(
        CIconicRepresentationLoader *this,
        IProfferService *pProfferService)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)&this->gap58 )
  {
    result = ((__int64 (__fastcall *)(IProfferService *))pProfferService->RevokeService)(pProfferService);
    *(_DWORD *)&this->gap58 = 0;
  }
  return result;
}
