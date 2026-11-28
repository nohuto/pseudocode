/*
 * XREFs of ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x180151A70
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180151FCC (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800770F4 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     FreeIDListArrayChild @ 0x180086F14 (FreeIDListArrayChild.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     EnumShellItemsFromUnknown @ 0x1801513A4 (EnumShellItemsFromUnknown.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180151DF4 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x1801521F4 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ.c)
 *     ?Next@CDynamicStorageEnum@@UEAAJKPEAPEAUIShellItem@@PEAK@Z @ 0x1801522F0 (-Next@CDynamicStorageEnum@@UEAAJKPEAPEAUIShellItem@@PEAK@Z.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x18015241C (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x180152E60 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017A190 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFSDropTargetHelper::_MoveCopyHIDA(CFSDropTargetHelper *this)
{
  unsigned int v2; // ebx
  UINT v3; // eax
  unsigned int DWORD; // eax
  unsigned int v5; // ebx
  const struct _GUID *v6; // r8
  CDynamicStorageEnum *v7; // rbx
  __int64 (__fastcall *v8)(CDynamicStorageEnum *__hidden, unsigned int, struct IShellItem **, unsigned int *); // rax
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rax
  int v12; // eax
  void *v13; // rbx
  HWND phwnd; // [rsp+48h] [rbp-9h] BYREF
  struct _ITEMID_CHILD **v15; // [rsp+50h] [rbp-1h] BYREF
  IUnknown *v16; // [rsp+58h] [rbp+7h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+Fh] BYREF
  IUnknown *ppunk; // [rsp+68h] [rbp+17h] BYREF
  void *v19; // [rsp+70h] [rbp+1Fh] BYREF
  void *ppv; // [rsp+78h] [rbp+27h] BYREF
  int (__fastcall ***v21)(_QWORD, GUID *, IUnknown **); // [rsp+80h] [rbp+2Fh] BYREF
  CDynamicStorageEnum *v22; // [rsp+88h] [rbp+37h] BYREF
  unsigned int v23; // [rsp+90h] [rbp+3Fh] BYREF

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
    v3 = dword_1806BCC74;
    if ( !dword_1806BCC74 )
    {
      v3 = RegisterClipboardFormatW(L"FileOpFlags");
      dword_1806BCC74 = v3;
    }
    DWORD = DataObj_GetDWORD(*((struct IDataObject **)this + 8), v3, v2);
    v21 = 0LL;
    v5 = DWORD;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    if ( (int)CFileOperationRecorder_CreateInstance(
                *(_QWORD *)this,
                3LL,
                &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2,
                &v21) >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
        if ( (int)EnumShellItemsFromUnknown(*((IUnknown **)this + 8), &v22) >= 0 )
        {
          v19 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
          if ( (int)SHCreateFileOperation(phwnd, v5, v6, &v19) >= 0
            && (*(int (__fastcall **)(void *, _QWORD, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, v21, &v23) >= 0 )
          {
            do
            {
              v7 = v22;
              punk = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
              v8 = *(__int64 (__fastcall **)(CDynamicStorageEnum *__hidden, unsigned int, struct IShellItem **, unsigned int *))(*(_QWORD *)v7 + 24LL);
              if ( v8 == CDynamicStorageEnum::Next )
                v9 = CDynamicStorageEnum::Next(v7, 1u, (struct IShellItem **)&punk, 0LL);
              else
                v9 = ((__int64 (__fastcall *)(CDynamicStorageEnum *, __int64, IUnknown **))v8)(v7, 1LL, &punk);
              v10 = v9;
              if ( !v9 )
              {
                v16 = 0LL;
                ppunk = 0LL;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppunk);
                v10 = _TransformVolumeRootAndTargetForOperation(punk, (IShellItem *)ppv, &ppunk, &v16);
                if ( v10 >= 0 )
                {
                  v11 = *(_QWORD *)v19;
                  if ( *((_DWORD *)this + 4) == 1 )
                    v12 = (*(__int64 (__fastcall **)(void *, IUnknown *, IUnknown *))(v11 + 136))(v19, ppunk, v16);
                  else
                    v12 = (*(__int64 (__fastcall **)(void *, IUnknown *, IUnknown *))(v11 + 120))(v19, ppunk, v16);
                  v10 = v12;
                }
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppunk);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
            }
            while ( !v10 );
            if ( v10 >= 0
              && (*(int (__fastcall **)(void *))(*(_QWORD *)v19 + 168LL))(v19) >= 0
              && *((_DWORD *)this + 5)
              && *((_QWORD *)this + 9) )
            {
              v16 = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
              if ( (**v21)(v21, &GUID_d1fe07fb_0bed_4440_9530_8f7ea1718a37, &v16) >= 0
                && ((int (__fastcall *)(IUnknown *, IUnknown **, struct _ITEMID_CHILD ***))v16->lpVtbl[1].QueryInterface)(
                     v16,
                     &ppunk,
                     &v15) >= 0 )
              {
                v13 = ppv;
                punk = 0LL;
                Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&punk);
                if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)v13 + 24LL))(
                       v13,
                       0LL,
                       &BHID_SFObject,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       &punk) >= 0 )
                  CFSDropTargetHelper::_MoveSelectIcons(
                    this,
                    (struct IShellFolder *)punk,
                    v15,
                    (unsigned int)ppunk,
                    0LL,
                    0LL,
                    0LL);
                FreeIDListArrayChild((LPVOID *)v15, (unsigned int)ppunk);
                Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)&punk);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
            }
            (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, v23);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  }
}
