/*
 * XREFs of ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180179318
 * Callers:
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x180179EE0 (-_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x180179F70 (-_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetItemFromDataObject @ 0x180045330 (SHGetItemFromDataObject.c)
 *     PathIsEqualOrSubFolder @ 0x18007A390 (PathIsEqualOrSubFolder.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800D78E4 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_IsItemJunction@@YAJPEAUIDataObject@@AEBU_GUID@@H@Z @ 0x180176D6C (-_IsItemJunction@@YAJPEAUIDataObject@@AEBU_GUID@@H@Z.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1801792C0 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x18017C318 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x18017C468 (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18017C4C8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSDropTarget::_FilesystemAdjustedDefaultEffect(CFSDropTarget *this, char a2)
{
  IDataObject *v2; // rbx
  int v3; // r15d
  unsigned int v6; // edi
  unsigned __int64 v7; // rsi
  int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // rcx
  const struct _GUID *v11; // rdx
  int v12; // r12d
  unsigned int *v14; // rax
  unsigned int *v15; // r14
  __int64 v16; // [rsp+28h] [rbp-E0h]
  IDataObject *v17; // [rsp+38h] [rbp-D0h] BYREF
  STGMEDIUM v18; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v19[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v20; // [rsp+68h] [rbp-A0h]
  int v21; // [rsp+6Ch] [rbp-9Ch]
  __int64 v22; // [rsp+70h] [rbp-98h]
  void *ppv; // [rsp+78h] [rbp-90h] BYREF
  LPCWSTR pszPath; // [rsp+80h] [rbp-88h] BYREF
  __int64 v25; // [rsp+88h] [rbp-80h]
  __int64 v26; // [rsp+90h] [rbp-78h]
  __int64 v27; // [rsp+98h] [rbp-70h] BYREF
  int v28; // [rsp+A0h] [rbp-68h]
  __int64 v29; // [rsp+A8h] [rbp-60h]
  int v30; // [rsp+B0h] [rbp-58h]
  char *v31; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR pszPath2[264]; // [rsp+C8h] [rbp-40h] BYREF

  v2 = (IDataObject *)*((_QWORD *)this + 8);
  v3 = 0;
  v17 = v2;
  v6 = 0;
  if ( v2 )
    ((void (__fastcall *)(IDataObject *))v2->lpVtbl->AddRef)(v2);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( SHGetItemFromDataObject(v2, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    goto LABEL_21;
  pszPath = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v7 = -1LL;
  v25 = -1LL;
  v26 = -1LL;
  if ( (int)GetFileSystemOrPlaceholderPath((struct IShellItem *)ppv, (unsigned __int16 **)&pszPath) >= 0 )
  {
    LOWORD(v19[0]) = word_1806BA908;
    v19[1] = 0LL;
    v18.hBitmap = 0LL;
    v18.pUnkForRelease = 0LL;
    v20 = 1;
    v21 = -1;
    LODWORD(v22) = 1;
    v18.tymed = 0;
    if ( ((int (__fastcall *)(IDataObject *, _QWORD *, STGMEDIUM *))v2->lpVtbl->GetData)(v2, v19, &v18) < 0 )
      goto LABEL_6;
    v14 = (unsigned int *)GlobalLock(v18.hBitmap);
    v15 = v14;
    if ( v14 )
    {
      v6 = *v14;
      if ( (int)v14[1] > 0 )
      {
        while ( !PathIsEqualOrSubFolder((const WCHAR *)&v15[131 * v3 + 3], pszPath) )
        {
          if ( ++v3 >= (int)v15[1] )
            goto LABEL_28;
        }
        v6 = v15[131 * v3 + 2];
      }
LABEL_28:
      GlobalUnlock(v18.hBitmap);
    }
    ReleaseStgMedium(&v18);
    if ( !v6 )
    {
LABEL_6:
      v6 = CFSDropTarget::_EffectFromFolder(this);
      if ( !v6 )
      {
        DisplayNameOfFolder(*((struct IShellFolder **)this + 5), 0x8000u, pszPath2, v8);
        v27 = 0LL;
        v28 = -1;
        v29 = 0LL;
        v30 = -1;
        v31 = 0LL;
        if ( PathIsRootW(pszPath) )
          goto LABEL_31;
        do
          ++v7;
        while ( pszPath[v7] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v10, v9, pszPath, v7, v16, &v31) >= 0
          && (unsigned int)CAppPathReader::PathIsRegisteredProgram((CAppPathReader *)&v27) )
        {
LABEL_31:
          v6 = 4;
        }
        else if ( PathIsSameRootW(pszPath, pszPath2) )
        {
          v6 = 2;
        }
        else
        {
          v6 = 2 - ((unsigned int)_IsItemJunction(v2, v11) != 0);
        }
        CAppPathReader::~CAppPathReader((CAppPathReader *)&v27);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  if ( !v6 )
LABEL_21:
    v6 = 1;
  v12 = a2 & 3;
  if ( v6 == 2 )
  {
    if ( v12 == 1 )
      v6 = 1;
  }
  else if ( v6 == 1 && v12 == 2 )
  {
    v6 = 2;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  return v6;
}
