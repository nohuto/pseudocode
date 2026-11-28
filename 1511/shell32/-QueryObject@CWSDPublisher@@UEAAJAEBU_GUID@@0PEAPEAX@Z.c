/*
 * XREFs of ?QueryObject@CWSDPublisher@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18038C880
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180388ACC (-CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z @ 0x18038ECB4 (-_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z.c)
 *     ?GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z @ 0x18056297C (-GetPreferredHomeGroupId@@YAJPEAU_GUID@@@Z.c)
 */

__int64 __fastcall CWSDPublisher::QueryObject(CWSDPublisher *this, const struct _GUID *a2, struct _GUID *a3, void **a4)
{
  int PreferredHomeGroupId; // esi
  __int64 v8; // rax
  __int64 v9; // rax
  BOOL v11[2]; // [rsp+30h] [rbp-48h] BYREF
  struct _GUID v12; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  PreferredHomeGroupId = -2147467263;
  v8 = *(_QWORD *)&IID_IEnumUnknown.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&IID_IEnumUnknown.Data1 == *(_QWORD *)&a2->Data1 )
    v8 = *(_QWORD *)IID_IEnumUnknown.Data4 - *(_QWORD *)a2->Data4;
  if ( v8 )
  {
    v9 = *(_QWORD *)&IID_IObjectCollection.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IObjectCollection.Data1 == *(_QWORD *)&a2->Data1 )
      v9 = *(_QWORD *)IID_IObjectCollection.Data4 - *(_QWORD *)a2->Data4;
    if ( !v9 )
    {
      PreferredHomeGroupId = GetPreferredHomeGroupId(&v12);
      if ( PreferredHomeGroupId >= 0 )
      {
        PreferredHomeGroupId = CWSDPublisher::_GetPublishedItemCollection(
                                 (CWSDPublisher *)((char *)this - 8),
                                 &v12,
                                 0LL,
                                 1,
                                 (struct IObjectCollection **)v11);
        if ( PreferredHomeGroupId >= 0 )
        {
          PreferredHomeGroupId = (***(__int64 (__fastcall ****)(_QWORD, struct _GUID *, void **))v11)(
                                   *(_QWORD *)v11,
                                   a3,
                                   a4);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
        }
      }
    }
  }
  else
  {
    return (unsigned int)CUserFilesDescriptionEnum_CreateInstance(a3, a4);
  }
  return (unsigned int)PreferredHomeGroupId;
}
