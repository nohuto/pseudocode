/*
 * XREFs of ?Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z @ 0x18012DBF0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     DPA_SetPtr @ 0x180153BF0 (DPA_SetPtr.c)
 */

__int64 __fastcall CExplorerBrowser::Advise(
        CExplorerBrowser *this,
        struct IExplorerBrowserEvents *a2,
        unsigned int *a3)
{
  unsigned int v3; // edi
  HDPA v7; // rax
  int i; // esi
  _DWORD *v10; // rax
  int v11; // eax

  v3 = 0;
  *a3 = 0;
  if ( *((_QWORD *)this + 54) )
  {
    for ( i = 0; ; ++i )
    {
      v10 = (_DWORD *)*((_QWORD *)this + 54);
      v11 = v10 ? *v10 : 0;
      if ( i >= v11 )
        break;
      if ( !g_pfn_DPA_GetPtr(*((HDPA *)this + 54), i) )
      {
        if ( !g_pfn_DPA_SetPtr(*((HDPA *)this + 54), i, a2) )
          break;
        goto LABEL_5;
      }
    }
  }
  if ( (*((_QWORD *)this + 54) || (v7 = g_pfn_DPA_Create(5), (*((_QWORD *)this + 54) = v7) != 0LL))
    && (i = DPA_InsertPtr(*((HDPA *)this + 54), 0x7FFFFFFF, a2), i != -1) )
  {
LABEL_5:
    ((void (__fastcall *)(struct IExplorerBrowserEvents *))a2->lpVtbl->AddRef)(a2);
    *a3 = i + 1;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
