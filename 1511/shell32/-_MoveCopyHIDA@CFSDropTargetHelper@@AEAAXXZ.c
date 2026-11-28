/*
 * XREFs of ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x18044BB70
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180449CE0 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CF3B0 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     FreeIDListArrayChild @ 0x1800D5560 (FreeIDListArrayChild.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     EnumShellItemsFromUnknown @ 0x18024453C (EnumShellItemsFromUnknown.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x180448FC8 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x18044BF50 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x18044C7A0 (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     SHCreateFileOperation @ 0x1804F3798 (SHCreateFileOperation.c)
 *     DataObj_GetDWORD @ 0x1804F7194 (DataObj_GetDWORD.c)
 */

void __fastcall CFSDropTargetHelper::_MoveCopyHIDA(CFSDropTargetHelper *this)
{
  unsigned int v2; // ebx
  UINT v3; // eax
  unsigned int DWORD; // eax
  unsigned int v5; // ebx
  __int64 v6; // r8
  void *v7; // rdi
  int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  void *v11; // rdi
  HWND phwnd; // [rsp+40h] [rbp-19h] BYREF
  struct _ITEMID_CHILD **v13; // [rsp+48h] [rbp-11h] BYREF
  IUnknown *v14; // [rsp+50h] [rbp-9h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-1h] BYREF
  IUnknown *ppunk; // [rsp+60h] [rbp+7h] BYREF
  __int64 *v17; // [rsp+68h] [rbp+Fh] BYREF
  void *ppv; // [rsp+70h] [rbp+17h] BYREF
  int (__fastcall ***v19)(_QWORD, GUID *, IUnknown **); // [rsp+78h] [rbp+1Fh] BYREF
  void *v20; // [rsp+80h] [rbp+27h] BYREF
  unsigned int v21; // [rsp+88h] [rbp+2Fh] BYREF

  if ( *((_DWORD *)this + 4) == 2 && *((_DWORD *)this + 7) && *((_DWORD *)this + 8) )
  {
    if ( *((_QWORD *)this + 9) )
      CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, 0LL, 0LL, 0LL);
  }
  else
  {
    v2 = 576;
    if ( *((_DWORD *)this + 7)
      || *((_DWORD *)this + 4) == 1 && (unsigned int)CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder(this) )
    {
      v2 = 584;
    }
    if ( IUnknown_GetWindow(*((IUnknown **)this + 11), &phwnd) < 0 )
      phwnd = (HWND)*((_QWORD *)this + 1);
    v3 = dword_18070F350;
    if ( !dword_18070F350 )
    {
      v3 = RegisterClipboardFormatW(L"FileOpFlags");
      dword_18070F350 = v3;
    }
    DWORD = DataObj_GetDWORD(*((_QWORD *)this + 8), v3, v2);
    v19 = 0LL;
    v5 = DWORD;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
    if ( (int)CFileOperationRecorder_CreateInstance(
                *(_QWORD *)this,
                3LL,
                &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2,
                &v19) >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
        if ( (int)EnumShellItemsFromUnknown(*((IUnknown **)this + 8), &v20) >= 0 )
        {
          v17 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
          if ( (int)SHCreateFileOperation(phwnd, v5, v6, &v17) >= 0
            && (*(int (__fastcall **)(__int64 *, _QWORD, unsigned int *))(*v17 + 24))(v17, v19, &v21) >= 0 )
          {
            do
            {
              v7 = v20;
              punk = 0LL;
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
              v8 = (*(__int64 (__fastcall **)(void *, __int64, IUnknown **))(*(_QWORD *)v7 + 24LL))(v7, 1LL, &punk);
              if ( !v8 )
              {
                v14 = 0LL;
                ppunk = 0LL;
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppunk);
                v8 = _TransformVolumeRootAndTargetForOperation(punk, (IUnknown *)ppv, &ppunk, &v14);
                if ( v8 >= 0 )
                {
                  v9 = *v17;
                  if ( *((_DWORD *)this + 4) == 1 )
                    v10 = (*(__int64 (__fastcall **)(__int64 *, IUnknown *, IUnknown *))(v9 + 136))(v17, ppunk, v14);
                  else
                    v10 = (*(__int64 (__fastcall **)(__int64 *, IUnknown *, IUnknown *))(v9 + 120))(v17, ppunk, v14);
                  v8 = v10;
                }
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppunk);
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
              }
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
            }
            while ( !v8 );
            if ( v8 >= 0
              && (*(int (__fastcall **)(__int64 *))(*v17 + 168))(v17) >= 0
              && *((_DWORD *)this + 5)
              && *((_QWORD *)this + 9) )
            {
              v14 = 0LL;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
              if ( (**v19)(v19, &GUID_d1fe07fb_0bed_4440_9530_8f7ea1718a37, &v14) >= 0
                && ((int (__fastcall *)(IUnknown *, IUnknown **, struct _ITEMID_CHILD ***))v14->lpVtbl[1].QueryInterface)(
                     v14,
                     &ppunk,
                     &v13) >= 0 )
              {
                v11 = ppv;
                punk = 0LL;
                Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&punk);
                if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)v11 + 24LL))(
                       v11,
                       0LL,
                       &BHID_SFObject,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       &punk) >= 0 )
                  CFSDropTargetHelper::_MoveSelectIcons(
                    this,
                    (struct IShellFolder *)punk,
                    v13,
                    (unsigned int)ppunk,
                    0LL,
                    0LL,
                    0LL);
                FreeIDListArrayChild((LPVOID *)v13, (unsigned int)ppunk);
                Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&punk);
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
            }
            (*(void (__fastcall **)(__int64 *, _QWORD))(*v17 + 32))(v17, v21);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
  }
}
