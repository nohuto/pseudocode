/*
 * XREFs of ?_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ @ 0x18044B564
 * Callers:
 *     ?_FilterSneakernetBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18044AB60 (-_FilterSneakernetBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?IsBriefcaseOrChild@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003A890 (-IsBriefcaseOrChild@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x1800B936C (SHGetItemArrayFromDataObj.c)
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x1802413D4 (-IsRemovableDevicePath@@YAHPEBG@Z.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x180447C1C (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z @ 0x18044B394 (-_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CFSDropTarget::_IsFromSneakernetBriefcase(CFSDropTarget *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  const ITEMIDLIST *v4; // rax
  __int64 v5; // rcx
  ITEMIDLIST *v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-458h] BYREF
  STGMEDIUM v9; // [rsp+28h] [rbp-450h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-438h] BYREF
  unsigned __int16 v11[264]; // [rsp+250h] [rbp-228h] BYREF

  v2 = 0;
  if ( !(unsigned int)_IsBriefcaseTarget(*((struct IShellFolder **)this + 5)) )
  {
    v3 = *((_QWORD *)this + 8);
    v9.tymed = 0;
    v9.hBitmap = 0LL;
    v9.pUnkForRelease = 0LL;
    if ( (int)SHGetItemArrayFromDataObj(v3, (__int64)&v9, (__int64)&v8) >= 0 )
    {
      v4 = ILClone((LPCITEMIDLIST)(v8 + *(unsigned int *)(v8 + 4)));
      v6 = (ITEMIDLIST *)v4;
      if ( v4 )
      {
        if ( SHGetPathFromIDListEx(v4, pszPath, 0x104u, 2) )
        {
          if ( (unsigned int)IsRemovableDevicePath(pszPath) )
          {
            DisplayNameOfFolder(*((IUnknown **)this + 5), 0x8000u, v11);
            if ( !(unsigned int)IsRemovableDevicePath(v11) )
              v2 = IsBriefcaseOrChild(v6);
          }
        }
        CoTaskMemFree(v6);
      }
      ReleaseStgMediumHGLOBAL(v5, &v9);
    }
  }
  return v2;
}
