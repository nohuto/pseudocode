/*
 * XREFs of ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18006D0B4
 * Callers:
 *     ?GetDelayedPropertyStore@CFSPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x180164C90 (-GetDelayedPropertyStore@CFSPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@KAEBU_GUID@@PEAP.c)
 *     ?GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18049C3E0 (-GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREF.c)
 * Callees:
 *     ?_GetInnateStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18006CF64 (-_GetInnateStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetExtrinsicStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18021E4F0 (-_GetExtrinsicStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_ta.c)
 *     ?_GetFallBackStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18021E6A0 (-_GetFallBackStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tag.c)
 *     ?_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18021E720 (-_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagprop.c)
 *     ?STGMFromGetPropertyStoreFlags@@YAKW4GETPROPERTYSTOREFLAGS@@@Z @ 0x18049CA20 (-STGMFromGetPropertyStoreFlags@@YAKW4GETPROPERTYSTOREFLAGS@@@Z.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetDelayedPropertyStore(
        CFSPropertyStoreFactory *this,
        struct IUnknown *a2,
        const struct _tagpropertykey *a3,
        const struct _tagpropertykey *a4,
        const struct _GUID *a5,
        void **a6)
{
  enum GETPROPERTYSTOREFLAGS v6; // ebx
  HRESULT v7; // esi
  DWORD PropertyStoreFlags; // eax
  int v10; // r9d
  const struct _tagpropertykey *v11; // r9
  int ExtrinsicStore; // eax
  IUnknown *punk; // [rsp+30h] [rbp-48h] BYREF
  void *ppv; // [rsp+38h] [rbp-40h] BYREF

  v6 = (int)a2;
  v7 = -2147467261;
  if ( a6 )
  {
    *a6 = 0LL;
    punk = 0LL;
    if ( (_DWORD)a4 )
    {
      v10 = (_DWORD)a4 - 1;
      if ( v10 )
      {
        v11 = (const struct _tagpropertykey *)(unsigned int)(v10 - 1);
        if ( (_DWORD)v11 )
        {
          if ( (_DWORD)v11 != 1 )
            return (unsigned int)-2147418113;
          ExtrinsicStore = CFSPropertyStoreFactory::_GetExtrinsicStore(
                             this,
                             a2,
                             (enum GETPROPERTYSTOREFLAGS)a2,
                             v11,
                             &punk);
        }
        else
        {
          ExtrinsicStore = CFSPropertyStoreFactory::_GetFallBackStore(
                             this,
                             a2,
                             (enum GETPROPERTYSTOREFLAGS)a2,
                             v11,
                             &punk);
        }
      }
      else
      {
        ExtrinsicStore = CFSPropertyStoreFactory::_GetFileStore(this, 0LL, (enum GETPROPERTYSTOREFLAGS)a2, a3, &punk);
      }
    }
    else
    {
      ExtrinsicStore = CFSPropertyStoreFactory::_GetInnateStore(this, a2, (unsigned int)a2, a4, &punk);
    }
    v7 = ExtrinsicStore;
    if ( ExtrinsicStore >= 0 )
    {
      PropertyStoreFlags = STGMFromGetPropertyStoreFlags(v6);
      v7 = PSCreatePropertyStoreFromObject(punk, PropertyStoreFlags, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
      if ( v7 >= 0 )
      {
        v7 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a5, a6);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
  return (unsigned int)v7;
}
