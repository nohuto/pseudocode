/*
 * XREFs of ?AdviseFO@CRecycleBinFinishOperation@@QEAAJPEAUIFileOperation@@@Z @ 0x18032A284
 * Callers:
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x18032A1F0 (-AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinFinishOperation::AdviseFO(CRecycleBinFinishOperation *this, struct IFileOperation *a2)
{
  int v4; // edi

  v4 = ((__int64 (__fastcall *)(struct IFileOperation *, CRecycleBinFinishOperation *, char *))a2->lpVtbl->Advise)(
         a2,
         this,
         (char *)this + 24);
  if ( v4 >= 0 )
  {
    *((_QWORD *)this + 2) = a2;
    ((void (__fastcall *)(struct IFileOperation *))a2->lpVtbl->AddRef)(a2);
  }
  return (unsigned int)v4;
}
