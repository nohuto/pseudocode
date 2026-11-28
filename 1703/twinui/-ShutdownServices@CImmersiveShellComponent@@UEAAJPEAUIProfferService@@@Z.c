/*
 * XREFs of ?ShutdownServices@CImmersiveShellComponent@@UEAAJPEAUIProfferService@@@Z @ 0x18018D7B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellComponent::ShutdownServices(
        CImmersiveShellComponent *this,
        IProfferService *pProfferService)
{
  unsigned __int64 celem; // rdi
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rsi
  IUnknown *punk; // rcx
  unsigned __int64 v8; // r8

  celem = this->_rgPublish._celem;
  if ( celem )
  {
    v5 = celem - 1;
    v6 = celem;
    do
    {
      punk = this->_rgPublish._parray[v6 - 1].punk;
      if ( punk )
        punk->Release(punk);
      pProfferService->RevokeService(pProfferService, this->_rgPublish._parray[v6 - 1].dwCookie);
      v8 = this->_rgPublish._celem;
      if ( v5 < v8 )
      {
        if ( v5 != v8 - 1 )
          memmove(&this->_rgPublish._parray[v6 - 1], &this->_rgPublish._parray[v6], 32 * (v8 - v5) - 32);
        --this->_rgPublish._celem;
      }
      --v6;
      --v5;
      --celem;
    }
    while ( celem );
  }
  return ((__int64 (__fastcall *)(CImmersiveShellComponent *, IProfferService *))this->v_ShutdownServices)(
           this,
           pProfferService);
}
