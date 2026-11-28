/*
 * XREFs of ?_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18014D514
 * Callers:
 *     ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18014DB08 (-_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropert.c)
 *     ?_s_GetFileStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x180197550 (-_s_GetFileStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_t.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEAU2@@Z @ 0x18014D318 (-_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEA.c)
 *     ?_IsFilePlaceholder@CFSPropertyStoreFactory@@AEAA_NXZ @ 0x18014E420 (-_IsFilePlaceholder@CFSPropertyStoreFactory@@AEAA_NXZ.c)
 *     ?CheckForEncryptedAndAccessDenied@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180172560 (-CheckForEncryptedAndAccessDenied@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?STGMFromGetPropertyStoreFlags@@YAKW4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801924B0 (-STGMFromGetPropertyStoreFlags@@YAKW4GETPROPERTYSTOREFLAGS@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CreateOplockWrapper@CFSPropertyStoreFactory@@AEAAJPEAUIOplockProvider@@PEAUIPropertyStore@@W4HANDLERFLAGS@@PEAPEAUIUnknown@@@Z @ 0x1804A4DF0 (-_CreateOplockWrapper@CFSPropertyStoreFactory@@AEAAJPEAUIOplockProvider@@PEAUIPropertyStore@@W4H.c)
 *     Template_jq @ 0x1804A4EF4 (Template_jq.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetFileStore(
        CFSPropertyStoreFactory *this,
        struct IUnknown *a2,
        enum GETPROPERTYSTOREFLAGS a3,
        const struct _tagpropertykey *a4,
        struct IUnknown **a5)
{
  int DesktopIniStore; // ebx
  const struct _ITEMID_CHILD *v10; // rdx
  int (*v11)(CFSFolder *__hidden, const struct _ITEMID_CHILD *); // rax
  int v12; // eax
  struct IUnknown *v13; // rdx
  CFSFolder *v14; // rcx
  __int64 v16; // rcx
  __int64 v17; // rbx
  unsigned int PropertyStoreFlags; // eax
  __int64 v19; // r10
  __int64 v20; // rbx
  __int64 v21; // rax
  int OplockWrapper; // eax
  CFSFolder *v23; // [rsp+60h] [rbp-11h] BYREF
  __int64 v24; // [rsp+68h] [rbp-9h] BYREF
  __int64 v25; // [rsp+70h] [rbp-1h] BYREF
  unsigned int v26; // [rsp+78h] [rbp+7h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor((__int64)this, &FilePropertyStoreFactory_GetPropertyHandler_Start);
  *a5 = 0LL;
  DesktopIniStore = (*(__int64 (__fastcall **)(_QWORD, GUID *, CFSFolder **))(**((_QWORD **)this + 3) + 32LL))(
                      *((_QWORD *)this + 3),
                      &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
                      &v23);
  if ( DesktopIniStore >= 0 )
  {
    v10 = (const struct _ITEMID_CHILD *)*((_QWORD *)this + 4);
    v11 = *(int (**)(CFSFolder *__hidden, const struct _ITEMID_CHILD *))(*(_QWORD *)v23 + 96LL);
    v12 = v11 == CFSFolder::CheckForEncryptedAndAccessDenied
        ? CFSFolder::CheckForEncryptedAndAccessDenied(v23, v10)
        : ((__int64 (__fastcall *)(CFSFolder *, const struct _ITEMID_CHILD *))v11)(v23, v10);
    DesktopIniStore = v12;
    if ( v12 >= 0 )
    {
      DesktopIniStore = CFSPropertyStoreFactory::_GetDesktopIniStore(this, v13, a3, a5);
      if ( DesktopIniStore == -2147467263 )
      {
        v24 = 0LL;
        if ( (a3 & 0x82) == 0 )
          SHCreateOplockProvider(&GUID_265cfcaa_9b0c_44ca_996f_4a6f6620c72d, &v24);
        if ( !(unsigned int)operator==((__int64)&PKEY_Null, (__int64)a4)
          && (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
        {
          Template_jq(v16, &FilePropertyStoreFactory_GetPropertyHandler_Info, a4, a4->pid);
        }
        v17 = *(_QWORD *)v23;
        (*(void (__fastcall **)(CFSFolder *, GUID *))(*(_QWORD *)v23 + 56LL))(v23, &IID_IPropertyStore);
        PropertyStoreFlags = STGMFromGetPropertyStoreFlags(a3);
        DesktopIniStore = (*(__int64 (__fastcall **)(CFSFolder *, _QWORD, struct IUnknown *, _QWORD, __int64, _QWORD, __int64, const GUID *, GUID *, __int64 *))(v17 + 88))(
                            v23,
                            *((_QWORD *)this + 4),
                            a2,
                            PropertyStoreFlags,
                            v19,
                            0LL,
                            v24,
                            &BHID_SFObject,
                            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                            &v25);
        if ( DesktopIniStore < 0 )
        {
          if ( CFSPropertyStoreFactory::_IsFilePlaceholder(this) )
            DesktopIniStore = -2147467263;
        }
        else
        {
          if ( v24 )
          {
            v20 = *(_QWORD *)v23;
            v21 = (*(__int64 (__fastcall **)(CFSFolder *, GUID *))(*(_QWORD *)v23 + 56LL))(v23, &IID_IPropertyStore);
            (*(void (__fastcall **)(CFSFolder *, _QWORD, __int64, _QWORD, unsigned int *))(v20 + 80))(
              v23,
              *((_QWORD *)this + 4),
              v21,
              0LL,
              &v26);
            OplockWrapper = CFSPropertyStoreFactory::_CreateOplockWrapper(this, v24, v25, v26, a5);
          }
          else
          {
            OplockWrapper = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v25)(
                              v25,
                              &GUID_00000000_0000_0000_c000_000000000046,
                              a5);
          }
          DesktopIniStore = OplockWrapper;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        SafeRelease<IViewSettings>(&v24);
      }
    }
  }
  v14 = v23;
  v23 = 0LL;
  if ( v14 )
    (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v14 + 16LL))(v14);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor((__int64)v14, &FilePropertyStoreFactory_GetPropertyHandler_Stop);
  return (unsigned int)DesktopIniStore;
}
