/*
 * XREFs of ?GetAt@CAutoplayHandlerList@@UEAAJHPEAPEAUIAutoplayHandler@@@Z @ 0x1802DACD0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayHandlerList::GetAt(CAutoplayHandlerList *this, int a2, struct IAutoplayHandler **a3)
{
  unsigned int v3; // ebx
  int *v5; // rax
  int v6; // eax
  struct IAutoplayHandler *Ptr; // rax

  v3 = 0;
  *a3 = 0LL;
  v5 = (int *)*((_QWORD *)this + 2);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  if ( a2 >= v6 )
  {
    return (unsigned int)-2147023483;
  }
  else
  {
    Ptr = (struct IAutoplayHandler *)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), a2);
    *a3 = Ptr;
    (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)Ptr + 8LL))(Ptr);
  }
  return v3;
}
