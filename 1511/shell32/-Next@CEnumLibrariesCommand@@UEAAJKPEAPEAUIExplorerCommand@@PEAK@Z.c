/*
 * XREFs of ?Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1804D1880
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x1804D1BE8 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumLibrariesCommand::Next(
        HDPA *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  struct IExplorerCommand **v6; // r15
  int v8; // esi
  __int64 v9; // rbx
  _DWORD *v10; // rax
  int v11; // ecx
  PVOID Ptr; // rax
  HRESULT v13; // eax
  __int64 v14; // rbp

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
              &`CCopyMoveToChooseFolder::QueryInterface'::`2'::qit,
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
        v14 = (unsigned int)v9;
        do
        {
          ((void (__fastcall *)(struct IExplorerCommand *))(*v6)->lpVtbl->Release)(*v6);
          *v6++ = 0LL;
          --v14;
        }
        while ( v14 );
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
