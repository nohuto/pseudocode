/*
 * XREFs of ?GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18014E4C0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014D300 (-GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsInnateProperty@CFSPropertyStoreFactory@@AEAAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z @ 0x18014D618 (-_IsInnateProperty@CFSPropertyStoreFactory@@AEAAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z.c)
 *     ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18014DB08 (-_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropert.c)
 *     ?_GetPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014E6C8 (-_GetPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@P.c)
 *     ?GetHandlerClsidAndFlags@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180172620 (-GetHandlerClsidAndFlags@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@.c)
 *     ?FindLastID@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFAUIDFOLDER@@@Z @ 0x180173030 (-FindLastID@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFAUIDFOLDER@@@Z.c)
 *     ?HandlerName@CFSFolder@@UEAAPEBGAEBU_GUID@@@Z @ 0x18019C3F0 (-HandlerName@CFSFolder@@UEAAPEBGAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CSecurityOwnerPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A42DC (-CSecurityOwnerPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::GetPropertyStoreForKeys(
        CFSPropertyStoreFactory *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        enum GETPROPERTYSTOREFLAGS a4,
        struct _GUID *a5,
        void **a6)
{
  CFSPropertyStoreFactory *v8; // rcx
  __int64 (__fastcall *v9)(CFSPropertyStoreFactory *, const struct _GUID *, void **); // rax
  int ShellFolder; // eax
  unsigned int v11; // ebx
  const struct _ITEMIDLIST_RELATIVE *v12; // rdx
  int (*v13)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, struct IDFOLDER **); // rax
  CFSFolder *v14; // rbx
  const unsigned __int16 *(__fastcall *v15)(CFSFolder *__hidden, const struct _GUID *); // rax
  const unsigned __int16 *v16; // rax
  const struct _ITEMID_CHILD *v17; // rdx
  const unsigned __int16 *v18; // r8
  int (*v19)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const unsigned __int16 *, struct _GUID *, enum HANDLERFLAGS *); // rax
  __int64 v20; // rsi
  char v21; // r14
  unsigned int v22; // eax
  const struct _tagpropertykey *v23; // rdx
  const struct _tagpropertykey *v24; // rbx
  unsigned int PropertyStore; // eax
  GUID fmtid; // xmm0
  __int64 v28; // r8
  CFSFolder *v31; // [rsp+40h] [rbp-40h] BYREF
  struct IDFOLDER *v32; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v33; // [rsp+50h] [rbp-30h] BYREF
  struct _tagpropertykey v34; // [rsp+58h] [rbp-28h] BYREF

  *a6 = 0LL;
  v8 = (CFSPropertyStoreFactory *)*((_QWORD *)this + 3);
  v9 = *(__int64 (__fastcall **)(CFSPropertyStoreFactory *, const struct _GUID *, void **))(*(_QWORD *)v8 + 32LL);
  if ( v9 == CFSPropertyStoreFactory::GetShellFolder )
    ShellFolder = CFSPropertyStoreFactory::GetShellFolder(v8, &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d, (void **)&v31);
  else
    ShellFolder = v9(v8, &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d, (void **)&v31);
  v11 = ShellFolder;
  if ( ShellFolder >= 0 )
  {
    v12 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 4);
    v13 = *(int (**)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, struct IDFOLDER **))(*(_QWORD *)v31 + 64LL);
    if ( v13 == CFSFolder::FindLastID )
      CFSFolder::FindLastID(v31, v12, &v32);
    else
      ((void (__fastcall *)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IDFOLDER **))v13)(v31, v12, &v32);
    v14 = v31;
    v15 = *(const unsigned __int16 *(__fastcall **)(CFSFolder *__hidden, const struct _GUID *))(*(_QWORD *)v31 + 56LL);
    if ( v15 == CFSFolder::HandlerName )
    {
      v16 = CFSFolder::HandlerName(v31, &IID_IPropertyStore);
    }
    else
    {
      v16 = v15(v31, &IID_IPropertyStore);
      v14 = v31;
    }
    v17 = (const struct _ITEMID_CHILD *)*((_QWORD *)this + 4);
    v18 = v16;
    v19 = *(int (**)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const unsigned __int16 *, struct _GUID *, enum HANDLERFLAGS *))(*(_QWORD *)v14 + 80LL);
    if ( v19 == CFSFolder::GetHandlerClsidAndFlags )
      CFSFolder::GetHandlerClsidAndFlags(v14, v17, v18, 0LL, (enum HANDLERFLAGS *)&v33);
    else
      ((void (__fastcall *)(CFSFolder *, const struct _ITEMID_CHILD *, const unsigned __int16 *, _QWORD, unsigned int *))v19)(
        v14,
        v17,
        v18,
        0LL,
        &v33);
    v20 = 0LL;
    v21 = 1;
    v22 = a3;
    memset(&v34, 0, sizeof(v34));
    if ( a3 )
    {
      v23 = a2;
      v24 = a2;
      while ( v21 )
      {
        if ( !(unsigned int)CFSPropertyStoreFactory::_IsInnateProperty((__int64)this, v33, (__int64)&v23[v20]) )
        {
          fmtid = v24->fmtid;
          v21 = 0;
          v34.pid = v24->pid;
          v34.fmtid = fmtid;
        }
        v22 = a3;
        v20 = (unsigned int)(v20 + 1);
        v23 = a2;
        ++v24;
        if ( (unsigned int)v20 >= a3 )
        {
          if ( v21 )
            goto LABEL_17;
          break;
        }
      }
      PropertyStore = CFSPropertyStoreFactory::_GetPropertyStore(this, a4, &v34, 0LL, a5, a6);
    }
    else
    {
LABEL_17:
      if ( (a4 & 2) != 0 && v22 == 1 && (unsigned int)operator==((__int64)a2, (__int64)&PKEY_Security_EncryptionOwners) )
        PropertyStore = CSecurityOwnerPropertyStore_CreateInstance(
                          *((_QWORD *)this + 3),
                          v33,
                          v28,
                          *((_QWORD *)this + 4),
                          a5,
                          a6);
      else
        PropertyStore = CFSPropertyStoreFactory::_GetDelayedPropertyStore(
                          (CFSPropertyStoreFactory **)this,
                          (struct IUnknown *)(unsigned int)a4,
                          &v34,
                          0,
                          a5,
                          a6);
    }
    v11 = PropertyStore;
    (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v31 + 16LL))(v31);
  }
  return v11;
}
