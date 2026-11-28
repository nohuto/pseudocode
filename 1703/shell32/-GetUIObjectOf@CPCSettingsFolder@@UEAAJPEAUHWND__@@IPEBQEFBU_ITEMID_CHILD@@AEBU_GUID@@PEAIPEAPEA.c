/*
 * XREFs of ?GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180184860
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180030E30 (SHCreateDefaultContextMenu.c)
 */

HRESULT __fastcall CPCSettingsFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        int a3,
        const struct _ITEMID_CHILD **a4,
        IID *riid,
        unsigned int *a6,
        void **ppv)
{
  __int64 v7; // rax
  __int64 v9; // rax
  DEFCONTEXTMENU pdcm; // [rsp+20h] [rbp-58h] BYREF

  *ppv = 0LL;
  if ( a3 != 1 || !a4 )
    return -2147024809;
  v7 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
    v7 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
  if ( !v7 )
    return CPCSettingsFolder::_GetItemIcon((CPCSettingsFolder *)this, *a4, riid, ppv);
  v9 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v9 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( v9 )
    return -2147467262;
  pdcm.hwnd = a2;
  if ( this )
    pdcm.pcmcb = (IContextMenuCB *)(this + 2);
  else
    pdcm.pcmcb = 0LL;
  pdcm.pidlFolder = this[13];
  pdcm.psf = (IShellFolder *)this;
  memset(&pdcm.punkAssociationInfo, 0, 24);
  pdcm.cidl = 1;
  pdcm.apidl = (LPCITEMIDLIST *)a4;
  return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
}
