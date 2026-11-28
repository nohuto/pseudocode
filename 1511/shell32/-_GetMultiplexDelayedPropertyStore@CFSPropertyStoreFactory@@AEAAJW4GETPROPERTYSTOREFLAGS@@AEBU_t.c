/*
 * XREFs of ?_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18049CE74
 * Callers:
 *     ?_GetPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18049D208 (-_GetPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@P.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ShouldGetExtrinsicStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18049D5E0 (-_ShouldGetExtrinsicStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@.c)
 *     ?_ShouldGetFallBackStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18049D618 (-_ShouldGetFallBackStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@.c)
 *     ?_ShouldGetFileStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18049D744 (-_ShouldGetFileStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetMultiplexDelayedPropertyStore(
        IDelayedPropertyStoreFactory *this,
        enum GETPROPERTYSTOREFLAGS a2,
        const struct _tagpropertykey *a3,
        const struct _GUID *a4,
        void **ppv)
{
  struct IDelayedPropertyStoreFactoryVtbl *lpVtbl; // rdi
  signed int v9; // esi
  HRESULT v10; // r12d
  const struct IDFOLDER *v11; // rdx
  __int64 v12; // rax
  const struct IDFOLDER *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  struct IDFOLDER *v18; // [rsp+40h] [rbp-20h] BYREF
  DWORD rgStoreIds[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h]

  lpVtbl = this[3].lpVtbl;
  v9 = 0;
  *(_QWORD *)rgStoreIds = 0LL;
  v20 = 0LL;
  v10 = (*((__int64 (__fastcall **)(struct IDelayedPropertyStoreFactoryVtbl *, GUID *, __int64 *))lpVtbl->QueryInterface
         + 4))(
          lpVtbl,
          &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
          &v17);
  if ( v10 >= 0 )
  {
    (*(void (__fastcall **)(__int64, struct IDelayedPropertyStoreFactoryVtbl *, struct IDFOLDER **))(*(_QWORD *)v17 + 64LL))(
      v17,
      this[4].lpVtbl,
      &v18);
    if ( (a2 & 0x401) == 0 )
    {
      rgStoreIds[0] = 0;
      v9 = 1;
    }
    if ( CFSPropertyStoreFactory::_ShouldGetFileStore((CFSPropertyStoreFactory *)this, v18, a2) )
    {
      v12 = v9++;
      rgStoreIds[v12] = 1;
    }
    if ( CFSPropertyStoreFactory::_ShouldGetFallBackStore((CFSPropertyStoreFactory *)this, v11, a2) )
    {
      v14 = v9++;
      rgStoreIds[v14] = 2;
    }
    if ( CFSPropertyStoreFactory::_ShouldGetExtrinsicStore((CFSPropertyStoreFactory *)this, v13, a2) )
    {
      v15 = v9++;
      rgStoreIds[v15] = 3;
    }
    v10 = PSCreateDelayedMultiplexPropertyStore(a2, this, rgStoreIds, v9, a4, ppv);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v10;
}
