/*
 * XREFs of ?SubscribeToServices@JointResize@@UEAAJPEAUIServiceProvider@@@Z @ 0x180101050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterJointResize@WindowManagementEvents@@UEAAJPEAUIWindowManagementJointResizeEvents@@@Z @ 0x1800FEF50 (-RegisterJointResize@WindowManagementEvents@@UEAAJPEAUIWindowManagementJointResizeEvents@@@Z.c)
 *     ?IsJointResizeEnabled@JointResize@@AEAA_NXZ @ 0x180100BC8 (-IsJointResizeEnabled@JointResize@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Register@UIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAVJointResize@@@SmartCookie@@QEAAJPEAUIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAVJointResize@@@Z @ 0x1801342BC (--$Register@UIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JointResize::SubscribeToServices(JointResize *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  char *v6; // rbx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebp
  int v10; // eax
  int v11; // r8d
  int v12; // r9d
  unsigned int v13; // esi
  struct IWindowManagementJointResizeEvents *v14; // rdx
  WindowManagementEvents *v15; // rcx
  __int64 (__fastcall *v16)(WindowManagementEvents *, struct IWindowManagementJointResizeEvents *); // rax
  int v17; // eax
  __int64 v19; // rdx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 11);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
         &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
         (char *)this + 88);
  v5 = v4;
  if ( v4 < 0 )
  {
    v19 = 129LL;
LABEL_20:
    v20 = (unsigned int)v4;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp",
      (const char *)v20,
      v22);
    return v5;
  }
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((char *)this + 96);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (char *)this + 96);
  v5 = v4;
  if ( v4 < 0 )
  {
    v19 = 130LL;
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_6050560d_d11a_46ce_b59f_0418ada0b335,
         &GUID_6050560d_d11a_46ce_b59f_0418ada0b335,
         (char *)this + 104);
  v5 = v4;
  if ( v4 < 0 )
  {
    v19 = 131LL;
    goto LABEL_20;
  }
  v6 = (char *)this + 112;
  v7 = *((_QWORD *)this + 14);
  if ( v7 )
  {
    *(_QWORD *)v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_b936799a_0611_4f73_bb37_a7e7ee015e67,
         &GUID_b936799a_0611_4f73_bb37_a7e7ee015e67,
         (char *)this + 112);
  v9 = v8;
  if ( v8 < 0 )
  {
    v21 = 132LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp",
      (const char *)(unsigned int)v8,
      v22);
    return v9;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 15);
  v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
          a2,
          &SID_ImmersiveSettingsCache,
          &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
          (char *)this + 120);
  v13 = v10;
  if ( v10 >= 0 )
  {
    v8 = SmartCookie::Register<IImmersiveSettingsCache,long (IImmersiveSettingsCache::*)(IImmersiveSettingsCacheNotification *,unsigned long *),long (IImmersiveSettingsCache::*)(unsigned long),JointResize *>(
           (int)this + 256,
           *((_QWORD *)this + 15),
           v11,
           v12,
           (__int64)this - 16);
    v9 = v8;
    if ( v8 >= 0 )
    {
      if ( !JointResize::IsJointResizeEnabled((JointResize *)((char *)this - 16)) )
        return 0LL;
      v14 = this == (JointResize *)16 ? 0LL : (JointResize *)((char *)this + 48);
      v15 = *(WindowManagementEvents **)v6;
      v16 = *(__int64 (__fastcall **)(WindowManagementEvents *, struct IWindowManagementJointResizeEvents *))(**(_QWORD **)v6 + 72LL);
      v17 = v16 == WindowManagementEvents::RegisterJointResize
          ? WindowManagementEvents::RegisterJointResize(v15, v14)
          : v16(v15, v14);
      v5 = v17;
      if ( v17 >= 0 )
        return 0LL;
      v20 = (unsigned int)v17;
      v19 = 142LL;
      goto LABEL_22;
    }
    v21 = 138LL;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x85,
    (unsigned int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp",
    (const char *)(unsigned int)v10,
    v22);
  return v13;
}
