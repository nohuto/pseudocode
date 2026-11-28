/*
 * XREFs of ?GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x180351520
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x180101620 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSet::GetItemSet(CShellFolderSet *this, unsigned int *a2, struct IShellItem ***a3)
{
  unsigned int *v4; // r15
  int *v6; // rax
  int v7; // ebx
  int v8; // ebp
  int v9; // r13d
  __int64 v10; // r12

  *a2 = 0;
  v4 = a2;
  if ( a3 )
    *a3 = 0LL;
  v6 = (int *)*((_QWORD *)this + 11);
  v7 = 0;
  if ( v6 )
    v8 = *v6;
  else
    v8 = 0;
  if ( v8 && a3 )
  {
    *a3 = 0LL;
    if ( !is_mul_ok(v8, 8uLL) )
      return (unsigned int)-2147024362;
    v7 = CTCoAllocPolicy::Alloc(this, 1, 8LL * v8, (void **)a3);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v9 = 0;
    v10 = 0LL;
    if ( v8 > 0 )
    {
      do
      {
        (*a3)[v10] = (struct IShellItem *)g_pfn_DPA_GetPtr(*((HDPA *)this + 11), v9);
        ((void (__fastcall *)(struct IShellItem *))(*a3)[v10]->lpVtbl->AddRef)((*a3)[v10]);
        ++v9;
        ++v10;
      }
      while ( v10 < v8 );
      v4 = a2;
    }
  }
  *v4 = v8;
  if ( !*((_DWORD *)this + 24) )
    CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 16), 0);
  if ( !*((_DWORD *)this + 25) )
    return 1;
  return (unsigned int)v7;
}
