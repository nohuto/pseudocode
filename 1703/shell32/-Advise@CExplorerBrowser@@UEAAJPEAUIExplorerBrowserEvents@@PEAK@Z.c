/*
 * XREFs of ?Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z @ 0x1800DDFE0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     DPA_SetPtr @ 0x1800FCC00 (DPA_SetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::Advise(
        CExplorerBrowser *this,
        struct IExplorerBrowserEvents *a2,
        unsigned int *a3)
{
  unsigned int v3; // ebx
  HDPA v7; // rax
  int inserted; // edi
  unsigned int v9; // eax
  int i; // esi
  _DWORD *v12; // rax
  int v13; // eax

  v3 = 0;
  *a3 = 0;
  if ( *((_QWORD *)this + 54) )
  {
    for ( i = 0; ; ++i )
    {
      v12 = (_DWORD *)*((_QWORD *)this + 54);
      v13 = v12 ? *v12 : 0;
      if ( i >= v13 )
        break;
      if ( !g_pfn_DPA_GetPtr(*((HDPA *)this + 54), i) )
      {
        if ( !g_pfn_DPA_SetPtr(*((HDPA *)this + 54), i, a2) )
          break;
        ((void (__fastcall *)(struct IExplorerBrowserEvents *))a2->lpVtbl->AddRef)(a2);
        v9 = i + 1;
        goto LABEL_6;
      }
    }
  }
  if ( (*((_QWORD *)this + 54) || (v7 = g_pfn_DPA_Create(5), (*((_QWORD *)this + 54) = v7) != 0LL))
    && (inserted = DPA_InsertPtr(*((HDPA *)this + 54), 0x7FFFFFFF, a2), inserted != -1) )
  {
    ((void (__fastcall *)(struct IExplorerBrowserEvents *))a2->lpVtbl->AddRef)(a2);
    v9 = inserted + 1;
LABEL_6:
    *a3 = v9;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
