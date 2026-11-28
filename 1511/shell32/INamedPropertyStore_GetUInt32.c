/*
 * XREFs of INamedPropertyStore_GetUInt32 @ 0x1804FC100
 * Callers:
 *     ?_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180332604 (-_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804D3094 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall INamedPropertyStore_GetUInt32(__int64 a1, __int64 a2, ULONG *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT SecuritySet; // [rsp+20h] [rbp-28h] BYREF

  memset(&SecuritySet, 0, sizeof(SecuritySet));
  *a3 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 24LL))(a1, a2, &SecuritySet);
  if ( v4 >= 0 )
  {
    v4 = PropVariantToUInt32(&SecuritySet, a3);
    PropVariantClear(&SecuritySet);
  }
  return (unsigned int)v4;
}
