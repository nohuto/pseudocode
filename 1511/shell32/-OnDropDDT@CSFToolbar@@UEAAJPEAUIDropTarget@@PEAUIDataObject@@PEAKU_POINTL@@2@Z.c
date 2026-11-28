/*
 * XREFs of ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180546F20
 * Callers:
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18053FA70 (-OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180555140 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     ILIsParent @ 0x180093930 (ILIsParent.c)
 *     DataObj_GetIDList @ 0x1800B9230 (DataObj_GetIDList.c)
 *     DPA_DeletePtr @ 0x1800C4390 (DPA_DeletePtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     DataObj_GetDWORD @ 0x1804F7194 (DataObj_GetDWORD.c)
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 *     SHGetNavigateTarget @ 0x180510D34 (SHGetNavigateTarget.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x18051BA70 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x18051BCA0 (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x180548EA8 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x18054AC0C (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CSFToolbar::OnDropDDT(
        CSFToolbar *this,
        struct IDropTarget *a2,
        struct IDataObject *a3,
        unsigned int *a4)
{
  __int64 v7; // r9
  const struct _ITEMID_CHILD *ID; // rax
  _DWORD *v9; // rax
  int v10; // r14d
  __int64 v11; // r15
  const ITEMIDLIST *v12; // rdx
  int v13; // eax
  int v14; // edi
  char *v15; // r14
  int v16; // eax
  PVOID v17; // r15
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rdx
  LPCITEMIDLIST v22; // [rsp+30h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+38h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 63) == -1 && (int)DataObj_GetIDList((__int64)a3, 0, (LPITEMIDLIST *)&pidl2) >= 0 )
  {
    if ( ILIsParent(*((LPCITEMIDLIST *)this + 24), pidl2, 1) )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl2);
      if ( (int)CSFToolbar::_GetButtonFromPidl((CSFToolbar *)((char *)this - 16), ID, 0LL, (int *)&v22, 0LL) >= 0 )
        *((_DWORD *)this + 63) = (_DWORD)v22;
    }
    if ( (*((_DWORD *)this + 88) & 0x200000) != 0 )
    {
      v9 = (_DWORD *)*((_QWORD *)this + 33);
      if ( v9 )
      {
        v10 = *v9 - 1;
        if ( v10 >= 0 )
        {
          v11 = 8LL * v10;
          do
          {
            v12 = **(const ITEMIDLIST ***)(v11 + *(_QWORD *)(*((_QWORD *)this + 33) + 8LL));
            if ( v12
              && (int)SHGetNavigateTarget(*((IUnknown **)this + 25), v12, (struct _ITEMIDLIST_ABSOLUTE **)&v22, v7) >= 0 )
            {
              if ( ILIsEqual(pidl2, v22) )
                *((_DWORD *)this + 63) = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 416LL))(
                                           (char *)this - 16,
                                           (unsigned int)v10);
              CoTaskMemFree((LPVOID)v22);
            }
            v11 -= 8LL;
            --v10;
          }
          while ( v10 >= 0 );
        }
      }
    }
    CoTaskMemFree((LPVOID)pidl2);
  }
  v13 = *((_DWORD *)this + 63);
  if ( v13 < 0 )
  {
    if ( !(unsigned int)DataObj_GetDWORD((__int64 *)a3, word_180707A3C, 0)
      && (*((_DWORD *)this + 88) & 0x400000) == 0
      && (*(_BYTE *)a4 & 0x2C) == 0 )
    {
      LODWORD(v22) = 4;
      DataObj_SetBlob((CIDLDataObj *)a3, word_180707A3C, &v22, 4u);
    }
    *((_DWORD *)this + 88) |= 0x200u;
    return 0LL;
  }
  else
  {
    if ( (*((_DWORD *)this + 88) & 0x80000) != 0 )
    {
      v14 = *((_DWORD *)this + 61);
      if ( (*((_BYTE *)this + 248) & 1) != 0 )
        ++v14;
      if ( v14 > v13 )
        --v14;
      if ( (unsigned int)SendMessageW(*((HWND *)this + 28), 0x452u, *((int *)this + 63), v14) )
      {
        v15 = (char *)this - 16;
        v16 = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 408LL))(
                (char *)this - 16,
                *((unsigned int *)this + 63));
        v17 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 33), v16);
        if ( v17 )
        {
          v18 = (*(__int64 (__fastcall **)(char *, _QWORD))(*(_QWORD *)v15 + 408LL))(
                  (char *)this - 16,
                  (unsigned int)v14);
          DPA_InsertPtr(*((HDPA *)this + 33), v18, v17);
          OrderList_Reorder(*((struct _DPA **)this + 33));
          OrderList_Destroy((struct _DPA **)this + 32);
          v19 = *(_QWORD *)v15;
          *((_DWORD *)this + 88) |= 0x10200u;
          (*(void (__fastcall **)(char *, _QWORD, __int64))(v19 + 368))((char *)this - 16, (unsigned int)v14, 1LL);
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
