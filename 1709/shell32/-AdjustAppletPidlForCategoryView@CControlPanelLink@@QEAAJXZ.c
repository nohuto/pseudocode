/*
 * XREFs of ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ @ 0x18039B81C
 * Callers:
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x18039B9C8 (-_BeginDrag@CControlPanelLink@@AEAAJXZ.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18039BFD0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x1802706D8 (-CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CControlPanelLink::AdjustAppletPidlForCategoryView(CControlPanelLink *this)
{
  int v1; // edi
  struct _ITEMIDLIST_RELATIVE *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 52) == 2 && !*((_BYTE *)this + 336) )
  {
    if ( !*((_QWORD *)this + 28) )
      CPL_AdjustPidlForCategoryView(
        *((const ITEMIDLIST **)this + 27),
        1,
        0xFFFFFFFF,
        (struct _ITEMIDLIST_RELATIVE **)this + 28);
    v1 = CPL_AdjustPidlForCategoryView(
           *((const ITEMIDLIST **)this + 27),
           *((_BYTE *)this + 337),
           *((_DWORD *)this + 85),
           &v4);
    if ( v1 >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 27));
      *((_QWORD *)this + 27) = v4;
      *((_BYTE *)this + 336) = 1;
    }
  }
  return (unsigned int)v1;
}
