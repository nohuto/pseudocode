/*
 * XREFs of ?HandleEventOnWorkerThread@TileDataLayerListener@@AEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800D9284
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_87f216275485a33158d9771180cf869d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800D8FB0 (-Run@-$CTaskWrapper@V_lambda_87f216275485a33158d9771180cf869d_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?HandleEvent@TileDataLayerListener@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800D9070 (-HandleEvent@TileDataLayerListener@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180027D8C (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnTileChangeEvent@TileDataLayerListener@@AEAAJPEAUITileInViewChangeEvent@@@Z @ 0x1800D9408 (-OnTileChangeEvent@TileDataLayerListener@@AEAAJPEAUITileInViewChangeEvent@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerListener::HandleEventOnWorkerThread(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  RTL_SRWLOCK *v3; // rsi
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  struct IApplicationLifecycleEvent *v11; // rcx
  __int64 v13; // rdx
  struct IApplicationLifecycleEvent *v14; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  v3 = this + 6;
  AcquireSRWLockShared(this + 6);
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_c720fc22_be39_40a0_9e7c_737d4cf82088.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_c720fc22_be39_40a0_9e7c_737d4cf82088.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_c720fc22_be39_40a0_9e7c_737d4cf82088.Data4;
  if ( v7 )
  {
    v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_72d5424d_6eb2_4735_b36d_c9c3c6f038ce.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_72d5424d_6eb2_4735_b36d_c9c3c6f038ce.Data1 )
      v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_72d5424d_6eb2_4735_b36d_c9c3c6f038ce.Data4;
    if ( v8 )
      goto LABEL_11;
    v14 = 0LL;
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IApplicationLifecycleEvent **))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_72d5424d_6eb2_4735_b36d_c9c3c6f038ce,
           &v14);
    v10 = v9;
    if ( v9 < 0 )
    {
      v13 = 172LL;
    }
    else
    {
      v9 = TileDataLayerListener::OnLifecycleEvent((TileDataLayerAppResolverReconciler **)this, v14);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v11 = v14;
        if ( v14 )
        {
          v14 = 0LL;
          (*(void (__fastcall **)(struct IApplicationLifecycleEvent *))(*(_QWORD *)v11 + 16LL))(v11);
        }
        goto LABEL_11;
      }
      v13 = 173LL;
    }
  }
  else
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IApplicationLifecycleEvent **))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_c720fc22_be39_40a0_9e7c_737d4cf82088,
           &v14);
    v10 = v9;
    if ( v9 < 0 )
    {
      v13 = 166LL;
    }
    else
    {
      v9 = TileDataLayerListener::OnTileChangeEvent((TileDataLayerListener *)this, v14);
      v10 = v9;
      if ( v9 >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
LABEL_11:
        v10 = 0;
        goto LABEL_12;
      }
      v13 = 167LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\shell32\\tiledatalayerlistener.cpp",
    (const char *)(unsigned int)v9);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
LABEL_12:
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return v10;
}
