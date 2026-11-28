/*
 * XREFs of ?_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18021E720
 * Callers:
 *     ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18006D0B4 (-_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropert.c)
 *     ?_s_GetFileStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18049D850 (-_s_GetFileStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_t.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?STGMFromGetPropertyStoreFlags@@YAKW4GETPROPERTYSTOREFLAGS@@@Z @ 0x18049CA20 (-STGMFromGetPropertyStoreFlags@@YAKW4GETPROPERTYSTOREFLAGS@@@Z.c)
 *     ?_CreateOplockWrapper@CFSPropertyStoreFactory@@AEAAJPEAUIOplockProvider@@PEAUIPropertyStore@@W4HANDLERFLAGS@@PEAPEAUIUnknown@@@Z @ 0x18049CBB0 (-_CreateOplockWrapper@CFSPropertyStoreFactory@@AEAAJPEAUIOplockProvider@@PEAUIPropertyStore@@W4H.c)
 *     ?_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEAU2@@Z @ 0x18049CC54 (-_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEA.c)
 *     ?_IsFilePlaceholder@CFSPropertyStoreFactory@@AEAA_NXZ @ 0x18049D44C (-_IsFilePlaceholder@CFSPropertyStoreFactory@@AEAA_NXZ.c)
 *     Template_jd @ 0x18049D8B4 (Template_jd.c)
 *     SHCreateOplockProvider @ 0x1805198D0 (SHCreateOplockProvider.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetFileStore(
        CFSPropertyStoreFactory *this,
        struct IUnknown *a2,
        enum GETPROPERTYSTOREFLAGS a3,
        const struct _tagpropertykey *a4,
        struct IUnknown **a5)
{
  int DesktopIniStore; // esi
  struct IUnknown *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 PropertyStoreFlags; // rbx
  __int64 v15; // rdi
  __int64 v16; // rax
  int OplockWrapper; // eax
  __int64 *v18; // rdi
  __int64 *v20; // [rsp+50h] [rbp-21h] BYREF
  __int64 v21; // [rsp+58h] [rbp-19h] BYREF
  __int64 v22; // [rsp+60h] [rbp-11h] BYREF
  struct IUnknown *v23; // [rsp+68h] [rbp-9h] BYREF

  v23 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FilePropertyStoreFactory_GetPropertyHandler_Start);
  *a5 = 0LL;
  DesktopIniStore = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 **))(**((_QWORD **)this + 3) + 32LL))(
                      *((_QWORD *)this + 3),
                      &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
                      &v20);
  if ( DesktopIniStore >= 0 )
  {
    DesktopIniStore = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v20 + 96))(v20, *((_QWORD *)this + 4));
    if ( DesktopIniStore >= 0 )
    {
      DesktopIniStore = CFSPropertyStoreFactory::_GetDesktopIniStore(this, v9, a3, a5);
      if ( DesktopIniStore == -2147467263 )
      {
        v21 = 0LL;
        if ( (a3 & 0x82) == 0 )
          SHCreateOplockProvider(v10, &v21);
        if ( !(unsigned int)operator==((__int64)&PKEY_Null, (__int64)a4)
          && (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
        {
          Template_jd(v11, &FilePropertyStoreFactory_GetPropertyHandler_Info, a4, a4->pid);
        }
        v12 = *v20;
        v13 = (*(__int64 (__fastcall **)(__int64 *, GUID *))(*v20 + 56))(v20, &IID_IPropertyStore);
        PropertyStoreFlags = STGMFromGetPropertyStoreFlags(a3);
        DesktopIniStore = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct IUnknown *, __int64, __int64, _QWORD, __int64, const GUID *, GUID *, __int64 *))(v12 + 88))(
                            v20,
                            *((_QWORD *)this + 4),
                            v23,
                            PropertyStoreFlags,
                            v13,
                            0LL,
                            v21,
                            &BHID_SFObject,
                            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                            &v22);
        if ( DesktopIniStore < 0 )
        {
          if ( CFSPropertyStoreFactory::_IsFilePlaceholder(this) )
            DesktopIniStore = -2147467263;
        }
        else
        {
          if ( v21 )
          {
            v15 = *v20;
            v16 = (*(__int64 (__fastcall **)(__int64 *, GUID *))(*v20 + 56))(v20, &IID_IPropertyStore);
            (*(void (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, struct IUnknown **))(v15 + 80))(
              v20,
              *((_QWORD *)this + 4),
              v16,
              0LL,
              &v23);
            OplockWrapper = CFSPropertyStoreFactory::_CreateOplockWrapper(this, v21, v22, (unsigned int)v23, a5);
          }
          else
          {
            OplockWrapper = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v22)(
                              v22,
                              &GUID_00000000_0000_0000_c000_000000000046,
                              a5);
          }
          DesktopIniStore = OplockWrapper;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
        SafeRelease<IUpdatableItemSet>(&v21);
      }
    }
  }
  v18 = v20;
  v20 = 0LL;
  if ( v18 )
    (*(void (__fastcall **)(__int64 *))(*v18 + 16))(v18);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FilePropertyStoreFactory_GetPropertyHandler_Stop);
  return (unsigned int)DesktopIniStore;
}
