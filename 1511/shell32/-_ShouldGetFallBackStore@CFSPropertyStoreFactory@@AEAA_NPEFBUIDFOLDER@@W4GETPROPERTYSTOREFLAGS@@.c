/*
 * XREFs of ?_ShouldGetFallBackStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18049D618
 * Callers:
 *     ?_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18049CE74 (-_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_t.c)
 *     ?_s_ShouldGetFallBackStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18049D880 (-_s_ShouldGetFallBackStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREF.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall CFSPropertyStoreFactory::_ShouldGetFallBackStore(
        CFSPropertyStoreFactory *this,
        const struct IDFOLDER *a2,
        enum GETPROPERTYSTOREFLAGS a3)
{
  bool v4; // si
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 *v8; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-20h] BYREF
  BOOL v10; // [rsp+40h] [rbp-18h] BYREF

  if ( (a3 & 0x401) != 0 )
    return 0;
  v4 = 1;
  if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 **))(**((_QWORD **)this + 3) + 32LL))(
         *((_QWORD *)this + 3),
         &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
         &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, _BYTE *))(*v8 + 64))(v8, *((_QWORD *)this + 4), v9) >= 0 )
    {
      v5 = *v8;
      v6 = (*(__int64 (__fastcall **)(__int64 *, GUID *))(*v8 + 56))(v8, &IID_IPropertyStore);
      (*(void (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, BOOL *))(v5 + 80))(
        v8,
        *((_QWORD *)this + 4),
        v6,
        0LL,
        &v10);
      v4 = (v10 & 0x40FFF0) != 0;
    }
    (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
  }
  return v4;
}
