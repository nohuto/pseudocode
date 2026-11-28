/*
 * XREFs of ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CBD08
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180041B70 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     FindIDListbyFilterFlags @ 0x1800461A4 (FindIDListbyFilterFlags.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CB048 (-_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CB0E4 (-_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CB198 (-_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CB3B4 (-_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CB760 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x1801CBA00 (-_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z.c)
 *     ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CBB50 (-_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderPinnedItems@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x1801CBE58 (-_AddTryHarderPinnedItems@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z.c)
 */

__int64 __fastcall CDefView::_AddTryHarderItemsFromView(IUnknown **this, struct IObjectCollection *a2)
{
  int IDListbyFilterFlags; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *v7; // [rsp+28h] [rbp-20h] BYREF

  IDListbyFilterFlags = 0;
  if ( ((_DWORD)this[100] & 0x20000000) != 0 )
  {
    if ( this[68] )
    {
      IDListbyFilterFlags = FindIDListbyFilterFlags(this[91], (__int64)a2, 0LL, &v7);
      if ( IDListbyFilterFlags >= 0 )
      {
        IDListbyFilterFlags = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))v7->lpVtbl[2].Release)(
                                v7,
                                0LL,
                                &pv);
        if ( IDListbyFilterFlags >= 0 )
        {
          IDListbyFilterFlags = CDefView::_AddTryHarderForCurrentLibrary((CDefView *)this, a2);
          if ( IDListbyFilterFlags >= 0 )
          {
            IDListbyFilterFlags = CDefView::_AddTryHarderForAllLibraries((CDefView *)this, a2);
            if ( IDListbyFilterFlags >= 0 )
            {
              IDListbyFilterFlags = CDefView::_AddTryHarderForHomeGroup((CDefView *)this, a2);
              if ( IDListbyFilterFlags >= 0 )
              {
                IDListbyFilterFlags = CDefView::_AddTryHarderItemForComputer((struct IShellItem **)this, a2);
                if ( IDListbyFilterFlags >= 0 )
                {
                  IDListbyFilterFlags = CDefView::_AddTryHarderCustom((CDefView *)this, a2);
                  if ( IDListbyFilterFlags >= 0 )
                  {
                    IDListbyFilterFlags = CDefView::_AddTryHarderInternetSearch(this, a2, (const unsigned __int16 *)pv);
                    if ( IDListbyFilterFlags >= 0 )
                    {
                      IDListbyFilterFlags = CDefView::_AddTryHarderPinnedItems(
                                              (CDefView *)this,
                                              a2,
                                              (const unsigned __int16 *)pv);
                      if ( IDListbyFilterFlags >= 0 )
                        IDListbyFilterFlags = CDefView::_AddTryHarderFullText((CDefView *)this, a2);
                    }
                  }
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
        ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
      }
    }
  }
  return (unsigned int)IDListbyFilterFlags;
}
