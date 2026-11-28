/*
 * XREFs of ?_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180216180
 * Callers:
 *     ?CreateViewObject@CPublishedItemsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B8A60 (-CreateViewObject@CPublishedItemsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnCreateViewObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B9EF0 (-OnCreateViewObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z @ 0x18048A14C (-s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z @ 0x18048A1F8 (-s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnCreateViewObject(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // esi
  int Instance; // eax
  __int64 v10; // rax
  int v11; // eax
  struct ITransferSource *v14; // [rsp+20h] [rbp-48h] BYREF

  *a5 = 0LL;
  v6 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
  if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
    v6 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
  if ( v6 )
  {
    v10 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_ITransferHelper.Data1;
    if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_ITransferHelper.Data1 )
      v10 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_ITransferHelper.Data4;
    if ( v10 )
    {
      if ( a2 )
        return ((unsigned int (__fastcall *)(struct IShellFolder *, HWND, const struct _GUID *, void **))a2->lpVtbl->CreateViewObject)(
                 a2,
                 a3,
                 a4,
                 a5);
      else
        return (unsigned int)(*(__int64 (__fastcall **)(CLibrariesFolderBase *, HWND, const struct _GUID *, void **))(*(_QWORD *)this + 112LL))(
                               this,
                               a3,
                               a4,
                               a5);
    }
    else
    {
      if ( a2 )
        v11 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, GUID *, struct ITransferSource **))a2->lpVtbl->CreateViewObject)(
                a2,
                a3,
                &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
                &v14);
      else
        v11 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, HWND, GUID *, struct ITransferSource **))(*(_QWORD *)this + 112LL))(
                this,
                a3,
                &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
                &v14);
      v8 = v11;
      if ( v11 >= 0 )
      {
        Instance = CLibraryTransferHelper::s_CreateInstance((struct ITransferHelper *)v14, a4, a5);
        goto LABEL_17;
      }
    }
  }
  else
  {
    if ( a2 )
      v7 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, GUID *, struct ITransferSource **))a2->lpVtbl->CreateViewObject)(
             a2,
             a3,
             &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
             &v14);
    else
      v7 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, HWND, GUID *, struct ITransferSource **))(*(_QWORD *)this + 112LL))(
             this,
             a3,
             &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
             &v14);
    v8 = v7;
    if ( v7 >= 0 )
    {
      Instance = CLibrariesTransfer::s_CreateInstance(v14, a4, a5);
LABEL_17:
      v8 = Instance;
      ((void (__fastcall *)(struct ITransferSource *))v14->lpVtbl->Release)(v14);
    }
  }
  return v8;
}
