/*
 * XREFs of ?GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18049C3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18006D0B4 (-_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropert.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CSecurityOwnerPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18049BB48 (-CSecurityOwnerPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@.c)
 *     ?_GetPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18049D208 (-_GetPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@P.c)
 *     ?_IsInnateProperty@CFSPropertyStoreFactory@@AEAAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z @ 0x18049D530 (-_IsInnateProperty@CFSPropertyStoreFactory@@AEAAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::GetPropertyStoreForKeys(
        CFSPropertyStoreFactory *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        enum GETPROPERTYSTOREFLAGS a4,
        const struct _GUID *a5,
        void **a6)
{
  int v8; // r14d
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdi
  char v12; // cl
  unsigned int v13; // eax
  const struct _tagpropertykey *v14; // rbx
  DWORD pid; // eax
  int PropertyStore; // eax
  __int64 v17; // r8
  char v19; // [rsp+30h] [rbp-50h]
  __int64 *v22; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v23[8]; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-30h] BYREF
  struct _tagpropertykey v25; // [rsp+58h] [rbp-28h] BYREF

  *a6 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 **))(**((_QWORD **)this + 3) + 32LL))(
         *((_QWORD *)this + 3),
         &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
         &v22);
  if ( v8 >= 0 )
  {
    (*(void (__fastcall **)(__int64 *, _QWORD, _BYTE *))(*v22 + 64))(v22, *((_QWORD *)this + 4), v23);
    v9 = *v22;
    v10 = (*(__int64 (__fastcall **)(__int64 *, GUID *))(*v22 + 56))(v22, &IID_IPropertyStore);
    (*(void (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, unsigned int *))(v9 + 80))(
      v22,
      *((_QWORD *)this + 4),
      v10,
      0LL,
      &v24);
    v11 = 0LL;
    v12 = 1;
    v13 = a3;
    v19 = 1;
    memset(&v25, 0, sizeof(v25));
    if ( a3 )
    {
      v14 = a2;
      while ( v12 )
      {
        if ( (unsigned int)CFSPropertyStoreFactory::_IsInnateProperty(this, v24, &a2[v11]) )
        {
          v12 = v19;
        }
        else
        {
          pid = v14->pid;
          v12 = 0;
          v19 = 0;
          v25.fmtid = v14->fmtid;
          v25.pid = pid;
        }
        v13 = a3;
        v11 = (unsigned int)(v11 + 1);
        ++v14;
        if ( (unsigned int)v11 >= a3 )
        {
          if ( v12 )
            goto LABEL_11;
          break;
        }
      }
      PropertyStore = CFSPropertyStoreFactory::_GetPropertyStore(this, a4, &v25, 0LL, a5, a6);
    }
    else
    {
LABEL_11:
      if ( (a4 & 2) != 0 && v13 == 1 && (unsigned int)operator==((__int64)a2, (__int64)&PKEY_Security_EncryptionOwners) )
        PropertyStore = CSecurityOwnerPropertyStore_CreateInstance(
                          *((_QWORD *)this + 3),
                          v24,
                          v17,
                          *((_QWORD *)this + 4),
                          (__int64)a5,
                          a6);
      else
        PropertyStore = CFSPropertyStoreFactory::_GetDelayedPropertyStore(
                          this,
                          (struct IUnknown *)(unsigned int)a4,
                          &v25,
                          0LL,
                          a5,
                          a6);
    }
    v8 = PropertyStore;
    (*(void (__fastcall **)(__int64 *))(*v22 + 16))(v22);
  }
  return (unsigned int)v8;
}
