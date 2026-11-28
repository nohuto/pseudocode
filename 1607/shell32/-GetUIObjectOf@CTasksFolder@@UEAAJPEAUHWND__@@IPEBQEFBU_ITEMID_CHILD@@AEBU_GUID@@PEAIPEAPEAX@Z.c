/*
 * XREFs of ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18024E500
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x18000EDA0 (SHCreateDataObject.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x18007FB60 (SHCreateDefaultContextMenu.c)
 *     CreateInfoTipFromItem2 @ 0x180157F40 (CreateInfoTipFromItem2.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803AB77C (-_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x1803AB864 (-_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z.c)
 */

int __fastcall CTasksFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT a3,
        const struct _ITEMID_CHILD **a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int result; // eax
  __int64 v8; // rax
  __int64 v9; // rax
  const ITEMIDLIST *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v16[1024]; // [rsp+80h] [rbp-80h] BYREF

  result = -2147024809;
  *ppv = 0LL;
  if ( a3 && a4 )
  {
    v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
      v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
    if ( v8 )
    {
      v9 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
        v9 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
      if ( v9 )
      {
        v11 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
          v11 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
        if ( v11 )
        {
          v12 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryInfo.Data1;
          if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryInfo.Data1 )
            v12 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryInfo.Data4;
          if ( v12 )
          {
            v13 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IEnumAssocHandlers.Data1;
            if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IEnumAssocHandlers.Data1 )
              v13 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IEnumAssocHandlers.Data4;
            if ( v13 )
            {
              return -2147467262;
            }
            else
            {
              v14 = DirectUI::HAllocAndZero((DirectUI *)0x10);
              if ( v14 )
              {
                v14[1] = 0LL;
                *((_DWORD *)v14 + 3) = 0;
                *v14 = &CControlPanelEnumHandlers::`vftable';
                *((_DWORD *)v14 + 2) = 1;
              }
              *ppv = v14;
              return v14 == 0LL ? 0x8007000E : 0;
            }
          }
          else
          {
            result = CTasksFolder::_GetItemInfotip((CTasksFolder *)this, *a4, v16, (unsigned int)a4);
            if ( result >= 0 )
              return CreateInfoTipFromItem2(0LL, 0LL, 0LL, (LONGLONG)v16, riid, ppv);
          }
        }
        else
        {
          return SHCreateDataObject(this[11], a3, (LPCITEMIDLIST *)a4, 0LL, riid, ppv);
        }
      }
      else
      {
        pdcm.hwnd = a2;
        if ( this )
          pdcm.pcmcb = (IContextMenuCB *)(this + 2);
        else
          pdcm.pcmcb = 0LL;
        v10 = this[11];
        pdcm.punkAssociationInfo = 0LL;
        pdcm.cKeys = 0;
        pdcm.aKeys = 0LL;
        pdcm.psf = (IShellFolder *)this;
        pdcm.cidl = a3;
        pdcm.pidlFolder = v10;
        pdcm.apidl = (LPCITEMIDLIST *)a4;
        return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
      }
    }
    else
    {
      return CTasksFolder::_GetItemIcon((CTasksFolder *)this, *a4, a2, riid, ppv);
    }
  }
  return result;
}
