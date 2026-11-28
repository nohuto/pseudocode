/*
 * XREFs of ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1802F59CC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_b0bba9217c60fc9f1eb04f96e77e4694_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802F5BC0 (-Run@-$CTaskWrapper@V_lambda_b0bba9217c60fc9f1eb04f96e77e4694_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800292F8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180091778 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z @ 0x1802F3B2C (-BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x1802F4958 (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::RefreshGameListsTask(BroadcastDVRComponent *this, bool a2)
{
  int (***v3)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rbx
  __int64 v4; // rcx
  unsigned __int8 v5; // dl
  __int64 v6; // rsi
  __int64 *v7; // rax
  __int64 *v8; // rcx
  __int64 *i; // rcx
  int v10; // edi
  HWND v11; // rdx
  unsigned int v12; // r9d
  char v13; // r8
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v15; // [rsp+40h] [rbp-10h]
  HWND v16; // [rsp+90h] [rbp+40h] BYREF
  bool v17; // [rsp+98h] [rbp+48h] BYREF
  HWND v18; // [rsp+A0h] [rbp+50h] BYREF
  int (***v19)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // [rsp+A8h] [rbp+58h] BYREF

  v17 = a2;
  v3 = (int (***)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))*((_QWORD *)this + 35);
  v19 = v3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v19);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
    &v14,
    (__int64 *)this + 36);
  v5 = 0;
  v6 = v14;
  if ( v14 )
    v5 = *(_BYTE *)(v14 + 16);
  GameDVRTraceProvider::BroadcastDVRComponent_RefreshGameListsTask(v4, v5);
  v7 = (__int64 *)**((_QWORD **)this + 30);
  while ( v7 != *((__int64 **)this + 30) )
  {
    *(_DWORD *)(v7[5] + 32) |= 1u;
    if ( !*((_BYTE *)v7 + 25) )
    {
      v8 = (__int64 *)v7[2];
      if ( *((_BYTE *)v8 + 25) )
      {
        for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v7 = i;
        v7 = i;
      }
      else
      {
        do
        {
          v7 = v8;
          v8 = (__int64 *)*v8;
        }
        while ( !*((_BYTE *)v8 + 25) );
      }
    }
  }
  if ( v3 )
  {
    v17 = 0;
    v16 = 0LL;
    v18 = 0LL;
    v10 = *(unsigned __int8 *)(v6 + 16);
    BroadcastDVRComponent::EvaluateIfViewIsGame(this, v3, (struct GameConfigInfo *)(v6 + 16), &v17, &v16, &v18);
    *(_DWORD *)(v6 + 32) &= ~4u;
    *(_DWORD *)(v6 + 32) |= 4 * v17;
    if ( (*(_BYTE *)(v6 + 16) == 0) == v10 )
    {
      v11 = v16;
      *(_QWORD *)v6 = v16;
      *(_QWORD *)(v6 + 8) = v18;
      *(_DWORD *)(v6 + 32) &= ~1u;
      if ( *(_BYTE *)(v6 + 16) )
      {
        v12 = 5;
        v13 = 1;
      }
      else
      {
        v12 = 0;
        v13 = 0;
      }
      BroadcastDVRComponent::OnAddRemoveGameTask((__int64)this, v11, v13, v12, 0);
    }
  }
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v19);
}
