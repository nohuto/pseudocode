/*
 * XREFs of ?GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x18027924C
 * Callers:
 *     ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180279320 (-GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IUnknown_LoadFromStream @ 0x1800DC384 (IUnknown_LoadFromStream.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetNamedPropertyStoreFromPropVariant(
        const struct tagPROPVARIANT *a1,
        const struct _GUID *a2,
        void **a3)
{
  int v5; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  if ( a1->vt == 66 && a1->hVal.QuadPart )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    v5 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
    if ( v5 >= 0 )
    {
      v5 = IUnknown_LoadFromStream(a1->hVal.QuadPart, (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv);
      if ( v5 >= 0 )
        v5 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
               ppv,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               a3);
      IStream_Reset(a1->pStream);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
