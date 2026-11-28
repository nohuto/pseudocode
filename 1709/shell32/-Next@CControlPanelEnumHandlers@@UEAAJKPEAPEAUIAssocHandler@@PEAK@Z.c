/*
 * XREFs of ?Next@CControlPanelEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x180312ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall CControlPanelEnumHandlers::Next(
        CControlPanelEnumHandlers *this,
        unsigned int a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  unsigned int v8; // ebx
  struct IAssocHandler *v9; // rax
  struct IAssocHandler *v10; // rbx

  v8 = -2147467259;
  if ( a4 )
    *a4 = 0;
  memset_0(a3, 0, a2);
  if ( a2 && !*((_DWORD *)this + 3) && a3 )
  {
    *((_DWORD *)this + 3) = 1;
    v9 = (struct IAssocHandler *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
    v10 = v9;
    if ( v9 )
    {
      memset_0(v9, 0, 0x20uLL);
      LODWORD(v10[3].lpVtbl) = 1;
      v10->lpVtbl = (struct IAssocHandlerVtbl *)&CControlPanelAssocHandler::`vftable'{for `IAssocHandler'};
      v10[1].lpVtbl = (struct IAssocHandlerVtbl *)&CControlPanelAssocHandler::`vftable'{for `IObjectWithProgID'};
      v10[2].lpVtbl = (struct IAssocHandlerVtbl *)&CControlPanelAssocHandler::`vftable'{for `IObjectWithAppUserModelID'};
    }
    else
    {
      v10 = 0LL;
    }
    *a3 = v10;
    if ( v10 )
    {
      if ( a4 )
        *a4 = 1;
      return a2 != 1;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v8;
}
