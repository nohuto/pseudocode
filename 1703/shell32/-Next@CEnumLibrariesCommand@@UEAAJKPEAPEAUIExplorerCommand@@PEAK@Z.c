/*
 * XREFs of ?Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180455AA0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x180455DA0 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumLibrariesCommand::Next(
        HDPA *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  struct IExplorerCommand **v6; // r14
  int v8; // ebx
  __int64 v9; // rdi
  _DWORD *v10; // rax
  int v11; // ecx
  PVOID Ptr; // rax
  HRESULT v13; // eax

  v6 = a3;
  if ( a4 )
    *a4 = 0;
  memset_0(a3, 0, 8LL * a2);
  v8 = CEnumLibrariesCommand::_EnsureCommandDPA((CEnumLibrariesCommand *)this);
  if ( v8 >= 0 )
  {
    v9 = 0LL;
    do
    {
      if ( a2 == (_DWORD)v9 )
        break;
      v10 = this[2];
      v11 = v10 ? *v10 : 0;
      if ( *((_DWORD *)this + 2) >= v11 )
        break;
      Ptr = g_pfn_DPA_GetPtr(this[2], *((int *)this + 2));
      v13 = QISearch(
              Ptr,
              &`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit,
              &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
              (void **)&v6[v9]);
      v8 = v13;
      if ( v13 >= 0 )
        v9 = (unsigned int)(v9 + 1);
      ++*((_DWORD *)this + 2);
    }
    while ( v13 >= 0 );
    if ( !(_DWORD)v9 )
      v8 = 1;
    if ( v8 < 0 )
    {
      if ( (_DWORD)v9 )
      {
        do
        {
          ((void (__fastcall *)(struct IExplorerCommand *))(*v6)->lpVtbl->Release)(*v6);
          *v6++ = 0LL;
          --v9;
        }
        while ( v9 );
      }
      if ( a4 )
        *a4 = 0;
    }
    else if ( a4 )
    {
      *a4 = v9;
    }
  }
  return (unsigned int)v8;
}
