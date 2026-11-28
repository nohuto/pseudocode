/*
 * XREFs of ?_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z @ 0x1804D6A50
 * Callers:
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ @ 0x1804D6BA4 (-_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ.c)
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x1800B69D0 (SHMapPIDLToSystemImageListIndex.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CIncludeInLibrary::_AddItemToPopup(
        CIncludeInLibrary *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        int a4)
{
  IShellFolder *pshf; // [rsp+20h] [rbp-59h] BYREF
  __int64 v10; // [rsp+28h] [rbp-51h] BYREF
  LPCITEMIDLIST pidl[2]; // [rsp+30h] [rbp-49h] BYREF
  int v12; // [rsp+40h] [rbp-39h] BYREF
  _DWORD v13[5]; // [rsp+44h] [rbp-35h] BYREF
  const unsigned __int16 *v14; // [rsp+58h] [rbp-21h]
  int CachedImageIndexW; // [rsp+64h] [rbp-15h]

  memset_0(v13, 0, 0x54uLL);
  CachedImageIndexW = -1;
  v12 = 3;
  v13[0] = a4;
  v14 = a3;
  if ( !a2 )
    goto LABEL_7;
  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v10) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, IShellFolder **, LPCITEMIDLIST *))(*(_QWORD *)v10 + 32LL))(
           v10,
           0LL,
           &pshf,
           pidl) >= 0 )
    {
      CachedImageIndexW = SHMapPIDLToSystemImageListIndex(pshf, pidl[0], 0LL);
      CoTaskMemFree((LPVOID)pidl[0]);
      ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( CachedImageIndexW == -1 )
LABEL_7:
    CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -1001, 0);
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, int *))(**((_QWORD **)this + 8) + 32LL))(
           *((_QWORD *)this + 8),
           1LL,
           0LL,
           &v12);
}
