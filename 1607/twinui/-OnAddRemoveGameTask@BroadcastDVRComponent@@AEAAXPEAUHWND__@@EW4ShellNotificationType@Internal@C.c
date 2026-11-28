/*
 * XREFs of ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x1802F4958
 * Callers:
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1802F59CC (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_a6683c03c40440df768549b1062d1e38_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802F5B90 (-Run@-$CTaskWrapper@V_lambda_a6683c03c40440df768549b1062d1e38_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800292F8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E4D2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_pair@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@YA?AU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@0@AEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV?$shared_ptr@UBroadcastDVRActiveAppInfo@@@0@@Z @ 0x180177F9C (--$make_pair@AEAV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@AEAV-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@$$T@Z @ 0x18017EDC4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@$$T@Z.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x1802753D8 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180275434 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ??1?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAA@XZ @ 0x180275490 (--1-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18027551C (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z @ 0x1802F353C (-BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1802F4670 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x1802F5D44 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall BroadcastDVRComponent::OnAddRemoveGameTask(__int64 a1, void *a2, char a3, unsigned int a4, char a5)
{
  __int64 *v9; // rbx
  struct BroadcastDVRActiveAppInfo *v10; // rdi
  __int64 *v11; // rax
  __int64 *i; // rax
  int v13; // eax
  BroadcastDVRComponent *v14; // rcx
  unsigned int AppNotificationFlagsFromAppInfo; // r15d
  __int64 *v16; // rax
  __int64 v17[2]; // [rsp+30h] [rbp-50h] BYREF
  struct BroadcastDVRActiveAppInfo *v18; // [rsp+40h] [rbp-40h] BYREF
  std::_Ref_count_base *v19; // [rsp+48h] [rbp-38h]
  __int64 v20; // [rsp+50h] [rbp-30h] BYREF
  std::_Ref_count_base *v21; // [rsp+58h] [rbp-28h]
  __int64 v22[4]; // [rsp+60h] [rbp-20h] BYREF
  bool v23; // [rsp+B0h] [rbp+30h]

  v17[1] = -2LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v18);
  v17[0] = 0LL;
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
    &v20,
    (__int64 *)(a1 + 288));
  GameDVRTraceProvider::BroadcastDVRComponent_OnAddRemoveGameTask(a2, a4);
  v9 = **(__int64 ***)(a1 + 240);
  while ( v9 != *(__int64 **)(a1 + 240) )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=((__int64 *)&v18, v9 + 5);
    v10 = v18;
    if ( *(void **)v18 == a2 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(v17, v9 + 4);
      *((_BYTE *)v10 + 16) = a3 != 0;
      *((_DWORD *)v10 + 8) ^= (*((_DWORD *)v10 + 8) ^ (32 * *(unsigned __int8 *)(a1 + 386))) & 0x20;
      v13 = *((_DWORD *)v10 + 8) ^ (*((_DWORD *)v10 + 8) ^ (*(unsigned __int8 *)(a1 + 387) << 6)) & 0x40;
      *((_DWORD *)v10 + 8) = v13;
      v14 = (BroadcastDVRComponent *)(v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(8 * *(_BYTE *)(a1 + 384))) & 8u);
      *((_DWORD *)v10 + 8) = (_DWORD)v14;
      *((_DWORD *)v10 + 8) = (unsigned int)v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(16 * *(_BYTE *)(a1 + 385))) & 0x10;
      *((_DWORD *)v10 + 9) = 0;
      v23 = (*((_DWORD *)v10 + 8) & 2) != 0;
      AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v14, v10);
      if ( a3 )
      {
        v16 = std::make_pair<Microsoft::WRL::ComPtr<IApplicationView> &,std::shared_ptr<BroadcastDVRActiveAppInfo> &>(
                v22,
                v17,
                (__int64 *)&v18);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
          (__int64 *)(a1 + 256),
          v16);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::~pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>(v22);
        if ( *(_BYTE *)(a1 + 369) )
        {
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2LL, v10, AppNotificationFlagsFromAppInfo);
          if ( v23 )
          {
            *((_DWORD *)v10 + 8) &= ~2u;
            *((_DWORD *)v10 + 8) |= 2 * v23;
          }
        }
        if ( a5 )
        {
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, a4, v10, AppNotificationFlagsFromAppInfo);
          if ( v23 )
          {
            *((_DWORD *)v10 + 8) &= ~2u;
            *((_DWORD *)v10 + 8) |= 2 * v23;
          }
        }
      }
      else
      {
        if ( a2 == **(void ***)(a1 + 264) )
        {
          *(_OWORD *)v22 = 0LL;
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>((__int64 *)(a1 + 256));
        }
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v10, AppNotificationFlagsFromAppInfo);
        if ( v23 )
          *((_DWORD *)v10 + 8) &= ~2u;
      }
      break;
    }
    if ( !*((_BYTE *)v9 + 25) )
    {
      v11 = (__int64 *)v9[2];
      if ( *((_BYTE *)v11 + 25) )
      {
        for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v9 = i;
        v9 = i;
      }
      else
      {
        do
        {
          v9 = v11;
          v11 = (__int64 *)*v11;
        }
        while ( !*((_BYTE *)v11 + 25) );
      }
    }
  }
  if ( v21 )
    std::_Ref_count_base::_Decref(v21);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v17);
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
}
