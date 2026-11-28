/*
 * XREFs of ?GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1802D9150
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18006AA68 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CShellFolderSet::GetItemSet(CShellFolderSet *this, unsigned int *a2, struct IShellItem ***a3)
{
  unsigned int *v4; // r13
  int *v6; // rax
  unsigned int v7; // esi
  int v8; // r15d
  __int64 v9; // r13
  int v10; // esi
  int v12; // [rsp+24h] [rbp-54h]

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
    v12 = CTCoAllocPolicy::Alloc(this, 1, 8LL * v8, (void **)a3);
    v7 = v12;
    if ( v12 < 0 )
      return v7;
    if ( v8 > 0 )
    {
      v9 = 0LL;
      v10 = 0;
      do
      {
        (*a3)[v9] = (struct IShellItem *)g_pfn_DPA_GetPtr(*((HDPA *)this + 11), v10);
        ((void (__fastcall *)(struct IShellItem *))(*a3)[v9]->lpVtbl->AddRef)((*a3)[v9]);
        ++v10;
        ++v9;
      }
      while ( v9 < v8 );
      v7 = v12;
      v4 = a2;
    }
  }
  *v4 = v8;
  if ( !*((_DWORD *)this + 24) )
    CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 16), 0);
  if ( !*((_DWORD *)this + 25) )
    return 1;
  return v7;
}
