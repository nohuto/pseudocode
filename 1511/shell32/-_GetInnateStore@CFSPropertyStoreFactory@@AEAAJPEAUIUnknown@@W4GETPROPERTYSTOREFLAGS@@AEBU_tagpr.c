/*
 * XREFs of ?_GetInnateStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18006CF64
 * Callers:
 *     ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18006D0B4 (-_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropert.c)
 *     ?_s_GetInnateStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18049D860 (-_s_GetInnateStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?CFSFolderPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D3B4 (-CFSFolderPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GET.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetInnateStore(
        CFSPropertyStoreFactory *this,
        struct IUnknown *a2,
        unsigned int a3,
        const struct _tagpropertykey *a4,
        struct IUnknown **a5)
{
  int Instance; // esi
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 *v11; // [rsp+30h] [rbp-38h] BYREF
  BOOL v12; // [rsp+38h] [rbp-30h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FilePropertyStoreFactory_GetInnateStore_Start);
  *a5 = 0LL;
  Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 **, const struct _tagpropertykey *))(**((_QWORD **)this + 3) + 32LL))(
               *((_QWORD *)this + 3),
               &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
               &v11,
               a4);
  if ( Instance >= 0 )
  {
    v8 = *v11;
    v9 = (*(__int64 (__fastcall **)(__int64 *, GUID *))(*v11 + 56))(v11, &IID_IPropertyStore);
    (*(void (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, BOOL *))(v8 + 80))(
      v11,
      *((_QWORD *)this + 4),
      v9,
      0LL,
      &v12);
    Instance = CFSFolderPropertyStore_CreateInstance(*((_QWORD *)this + 3), v12, a3, *((_QWORD *)this + 4));
    (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FilePropertyStoreFactory_GetInnateStore_Stop);
  return (unsigned int)Instance;
}
