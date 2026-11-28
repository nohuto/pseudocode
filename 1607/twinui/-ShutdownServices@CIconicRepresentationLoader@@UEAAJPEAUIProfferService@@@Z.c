/*
 * XREFs of ?ShutdownServices@CIconicRepresentationLoader@@UEAAJPEAUIProfferService@@@Z @ 0x180392620
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::ShutdownServices(
        CIconicRepresentationLoader *this,
        struct IProfferService *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 22) )
  {
    result = ((__int64 (__fastcall *)(struct IProfferService *))a2->lpVtbl->RevokeService)(a2);
    *((_DWORD *)this + 22) = 0;
  }
  return result;
}
