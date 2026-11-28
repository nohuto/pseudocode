/*
 * XREFs of ?_ShouldGetFileStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18049D744
 * Callers:
 *     ?_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18049CE74 (-_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_t.c)
 *     ?_s_ShouldGetFileStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18049D890 (-_s_ShouldGetFileStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsFilePlaceholder@CFSPropertyStoreFactory@@AEAA_NXZ @ 0x18049D44C (-_IsFilePlaceholder@CFSPropertyStoreFactory@@AEAA_NXZ.c)
 */

char __fastcall CFSPropertyStoreFactory::_ShouldGetFileStore(
        CFSPropertyStoreFactory *this,
        const struct IDFOLDER *a2,
        enum GETPROPERTYSTOREFLAGS a3)
{
  bool v3; // si
  char v4; // bl
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  v4 = a3;
  if ( (a3 & 0x408) == 0 )
  {
    if ( CFSPropertyStoreFactory::_IsFilePlaceholder(this) )
    {
      if ( !a2 || (*((_WORD *)a2 + 6) & 0x200) == 0 || (v4 & 2) != 0 )
        return 1;
    }
    else
    {
      if ( (v4 & 0x10) != 0 )
        return 1;
      v3 = 0;
      if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 3) + 32LL))(
             *((_QWORD *)this + 3),
             &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
             &v8) >= 0 )
      {
        v3 = (*(unsigned int (__fastcall **)(__int64, const struct IDFOLDER *))(*(_QWORD *)v8 + 112LL))(v8, a2) == 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  return v3;
}
