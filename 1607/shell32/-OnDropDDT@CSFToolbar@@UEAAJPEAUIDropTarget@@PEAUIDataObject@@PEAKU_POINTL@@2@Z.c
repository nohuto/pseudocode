/*
 * XREFs of ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805165B0
 * Callers:
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805123F0 (-OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180523E20 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004539C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     DPA_DeletePtr @ 0x180062240 (DPA_DeletePtr.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     ILIsParent @ 0x1800E13D0 (ILIsParent.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017A190 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017C290 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x18048B698 (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 *     SHGetNavigateTarget @ 0x1804FBCC4 (SHGetNavigateTarget.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x18050CCFC (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x180518908 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x18051A4D8 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CSFToolbar::OnDropDDT(
        CSFToolbar *this,
        struct IDropTarget *a2,
        struct IDataObject *a3,
        unsigned int *a4)
{
  const struct _ITEMID_CHILD *ID; // rax
  _DWORD *v8; // rax
  int v9; // edi
  __int64 v10; // rsi
  const struct _ITEMIDLIST_RELATIVE *v11; // rdx
  int v12; // eax
  int v13; // edi
  char *v14; // rsi
  int v15; // eax
  PVOID v16; // r14
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rdx
  LPCITEMIDLIST Src; // [rsp+30h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+38h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 63) == -1 && (int)DataObj_GetIDList(a3, DOGIF_DEFAULT, (LPITEMIDLIST *)&pidl2) >= 0 )
  {
    if ( ILIsParent(*((LPCITEMIDLIST *)this + 24), pidl2, 1) )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl2);
      if ( (int)CSFToolbar::_GetButtonFromPidl((CSFToolbar *)((char *)this - 16), ID, 0LL, (int *)&Src, 0LL) >= 0 )
        *((_DWORD *)this + 63) = (_DWORD)Src;
    }
    if ( (*((_DWORD *)this + 88) & 0x200000) != 0 )
    {
      v8 = (_DWORD *)*((_QWORD *)this + 33);
      if ( v8 )
      {
        v9 = *v8 - 1;
        if ( v9 >= 0 )
        {
          v10 = 8LL * v9;
          do
          {
            v11 = **(const struct _ITEMIDLIST_RELATIVE ***)(v10 + *(_QWORD *)(*((_QWORD *)this + 33) + 8LL));
            if ( v11
              && (int)SHGetNavigateTarget(*((IUnknown **)this + 25), v11, (struct _ITEMIDLIST_ABSOLUTE **)&Src) >= 0 )
            {
              if ( ILIsEqual(pidl2, Src) )
                *((_DWORD *)this + 63) = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 416LL))(
                                           (char *)this - 16,
                                           (unsigned int)v9);
              CoTaskMemFree((LPVOID)Src);
            }
            v10 -= 8LL;
            --v9;
          }
          while ( v9 >= 0 );
        }
      }
    }
    CoTaskMemFree((LPVOID)pidl2);
  }
  v12 = *((_DWORD *)this + 63);
  if ( v12 < 0 )
  {
    if ( !(unsigned int)DataObj_GetDWORD(a3, (unsigned __int16)word_1806BA8EC, 0)
      && (*((_DWORD *)this + 88) & 0x400000) == 0
      && (*(_BYTE *)a4 & 0x2C) == 0 )
    {
      LODWORD(Src) = 4;
      DataObj_SetBlob(a3, word_1806BA8EC, &Src, 4uLL);
    }
    *((_DWORD *)this + 88) |= 0x200u;
    return 0LL;
  }
  else
  {
    if ( (*((_DWORD *)this + 88) & 0x80000) != 0 )
    {
      v13 = *((_DWORD *)this + 61);
      if ( (*((_BYTE *)this + 248) & 1) != 0 )
        ++v13;
      if ( v13 > v12 )
        --v13;
      if ( (unsigned int)SendMessageW(*((HWND *)this + 28), 0x452u, *((int *)this + 63), v13) )
      {
        v14 = (char *)this - 16;
        v15 = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 408LL))(
                (char *)this - 16,
                *((unsigned int *)this + 63));
        v16 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 33), v15);
        if ( v16 )
        {
          v17 = (*(__int64 (__fastcall **)(char *, _QWORD))(*(_QWORD *)v14 + 408LL))(
                  (char *)this - 16,
                  (unsigned int)v13);
          DPA_InsertPtr(*((HDPA *)this + 33), v17, v16);
          OrderList_Reorder(*((struct _DPA **)this + 33));
          OrderList_Destroy((struct _DPA **)this + 32);
          v18 = *(_QWORD *)v14;
          *((_DWORD *)this + 88) |= 0x10200u;
          (*(void (__fastcall **)(char *, _QWORD, __int64))(v18 + 368))((char *)this - 16, (unsigned int)v13, 1LL);
          *((_DWORD *)this + 88) &= ~0x200u;
          CSFToolbar::_RememberOrder((CSFToolbar *)((char *)this - 16));
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v14 + 320LL))((char *)this - 16, 1LL);
        }
      }
    }
    v19 = *(_QWORD *)this;
    *((_DWORD *)this + 63) = -1;
    (*(void (__fastcall **)(CSFToolbar *))(v19 + 40))(this);
    return 1LL;
  }
}
