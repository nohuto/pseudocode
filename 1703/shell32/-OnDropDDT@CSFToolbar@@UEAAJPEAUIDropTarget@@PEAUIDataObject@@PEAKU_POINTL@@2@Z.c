/*
 * XREFs of ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180499710
 * Callers:
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180495390 (-OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1804A6A40 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     _ILIsParent @ 0x180046930 (_ILIsParent.c)
 *     ILFindLastID @ 0x18004F590 (ILFindLastID.c)
 *     ILIsEqual @ 0x180056600 (ILIsEqual.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800904A4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800A80C0 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x1801BFDB0 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C0040 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x1803FDD08 (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 *     SHGetNavigateTarget @ 0x18047E958 (SHGetNavigateTarget.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x18048FF04 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x18049B994 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x18049D4E8 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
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
  const ITEMIDLIST *v11; // rdx
  int v12; // ecx
  int v13; // eax
  unsigned int v14; // esi
  char *v15; // rdi
  int v16; // eax
  PVOID v17; // r14
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rdx
  LPCITEMIDLIST pidl2; // [rsp+30h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 63) == -1 && (int)DataObj_GetIDList(a3, DOGIF_DEFAULT, (LPITEMIDLIST *)&pidl) >= 0 )
  {
    if ( ILIsParent(*((char **)this + 24), pidl, 1) )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
      if ( (int)CSFToolbar::_GetButtonFromPidl((CSFToolbar *)((char *)this - 16), ID, 0LL, (int *)&pidl2, 0LL) >= 0 )
        *((_DWORD *)this + 63) = (_DWORD)pidl2;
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
            v11 = **(const ITEMIDLIST ***)(v10 + *(_QWORD *)(*((_QWORD *)this + 33) + 8LL));
            if ( v11 && (int)SHGetNavigateTarget(*((IUnknown **)this + 25), v11, (LPITEMIDLIST *)&pidl2) >= 0 )
            {
              if ( ILIsEqual(pidl, pidl2) )
                *((_DWORD *)this + 63) = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 416LL))(
                                           (char *)this - 16,
                                           (unsigned int)v9);
              CoTaskMemFree((LPVOID)pidl2);
            }
            v10 -= 8LL;
            --v9;
          }
          while ( v9 >= 0 );
        }
      }
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  v12 = *((_DWORD *)this + 63);
  if ( v12 < 0 )
  {
    if ( !(unsigned int)DataObj_GetDWORD(a3, word_1805EC18C, 0)
      && (*((_DWORD *)this + 88) & 0x400000) == 0
      && (*(_BYTE *)a4 & 0x2C) == 0 )
    {
      LODWORD(pidl2) = 4;
      DataObj_SetBlob(a3, word_1805EC18C, &pidl2, 4uLL);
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
      v14 = v13 - 1;
      if ( v13 <= v12 )
        v14 = v13;
      if ( (unsigned int)SendMessageW(*((HWND *)this + 28), 0x452u, *((int *)this + 63), (int)v14) )
      {
        v15 = (char *)this - 16;
        v16 = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 408LL))(
                (char *)this - 16,
                *((unsigned int *)this + 63));
        v17 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 33), v16);
        if ( v17 )
        {
          v18 = (*(__int64 (__fastcall **)(char *, _QWORD))(*(_QWORD *)v15 + 408LL))((char *)this - 16, v14);
          DPA_InsertPtr(*((HDPA *)this + 33), v18, v17);
          OrderList_Reorder(*((struct _DPA **)this + 33));
          OrderList_Destroy((struct _DPA **)this + 32);
          v19 = *(_QWORD *)v15;
          *((_DWORD *)this + 88) |= 0x10200u;
          (*(void (__fastcall **)(char *, _QWORD, __int64))(v19 + 368))((char *)this - 16, v14, 1LL);
          *((_DWORD *)this + 88) &= ~0x200u;
          CSFToolbar::_RememberOrder((CSFToolbar *)((char *)this - 16));
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v15 + 320LL))((char *)this - 16, 1LL);
        }
      }
    }
    v20 = *(_QWORD *)this;
    *((_DWORD *)this + 63) = -1;
    (*(void (__fastcall **)(CSFToolbar *))(v20 + 40))(this);
    return 1LL;
  }
}
