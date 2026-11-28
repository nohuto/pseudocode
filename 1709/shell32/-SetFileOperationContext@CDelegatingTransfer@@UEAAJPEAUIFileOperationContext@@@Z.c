/*
 * XREFs of ?SetFileOperationContext@CDelegatingTransfer@@UEAAJPEAUIFileOperationContext@@@Z @ 0x18024D5A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelegatingTransfer::SetFileOperationContext(
        CDelegatingTransfer *this,
        struct IFileOperationContext *a2)
{
  __int64 v4; // rcx

  if ( *((struct IFileOperationContext **)this + 8) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IFileOperationContext *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
