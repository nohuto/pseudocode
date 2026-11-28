/*
 * XREFs of ?GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1802B89B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x180024B78 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
