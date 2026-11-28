/*
 * XREFs of ?Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802D0D30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18008DF94 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800970E0 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z @ 0x18017CC6C (-IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRibbonDeleteCommand::Invoke(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int CurrentView; // ebx
  HMENU PopupMenu; // rdi
  bool v6; // zf
  int v7; // eax
  unsigned __int16 *v9; // [rsp+48h] [rbp-49h] BYREF
  int v10; // [rsp+58h] [rbp-39h] BYREF
  int v11[3]; // [rsp+5Ch] [rbp-35h] BYREF
  const char *v12; // [rsp+68h] [rbp-29h]
  int v13; // [rsp+80h] [rbp-11h]
  unsigned __int16 *v14; // [rsp+98h] [rbp+7h]
  IUnknown *punk; // [rsp+C8h] [rbp+37h] BYREF
  IUnknown *punkSite; // [rsp+D0h] [rbp+3Fh] BYREF

  punkSite = 0LL;
  CurrentView = IUnknown_QueryCurrentView(*(this - 1), &GUID_000214e3_0000_0000_c000_000000000046, (void **)&punkSite);
  if ( CurrentView >= 0 )
  {
    punk = 0LL;
    CurrentView = ((__int64 (__fastcall *)(IUnknown *, __int64, GUID *, IUnknown **))punkSite->lpVtbl[5].QueryInterface)(
                    punkSite,
                    2147483649LL,
                    &GUID_000214e4_0000_0000_c000_000000000046,
                    &punk);
    if ( CurrentView >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      CurrentView = -2147467259;
      if ( PopupMenu )
      {
        IUnknown_SetSite(punk, punkSite);
        v9 = L"delete";
        IContextMenu_SetInvokeVerbs((struct IContextMenu *)punk, (const unsigned __int16 *const *)&v9, 1u);
        CurrentView = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
                        punk,
                        PopupMenu,
                        0LL,
                        1LL,
                        0x7FFF,
                        2048);
        if ( CurrentView >= 0 )
        {
          v10 = 104;
          memset_0(v11, 0, 0x64uLL);
          v6 = *((_BYTE *)this + 16) == 0;
          v12 = "delete";
          v14 = v9;
          v7 = 1064960;
          if ( v6 )
            v7 = 269500416;
          v13 = 1;
          v11[0] = v7;
          CurrentView = ((__int64 (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].AddRef)(punk, &v10);
        }
        DestroyMenu(PopupMenu);
        IUnknown_SetSite(punk, 0LL);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  }
  ATL::CComPtr<IShellView>::~CComPtr<IShellView>((CDefView **)&punkSite);
  return (unsigned int)CurrentView;
}
