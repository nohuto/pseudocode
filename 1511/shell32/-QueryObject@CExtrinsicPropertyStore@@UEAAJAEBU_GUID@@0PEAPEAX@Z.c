/*
 * XREFs of ?QueryObject@CExtrinsicPropertyStore@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18001A020
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::QueryObject(
        __int64 (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_dc357ad1_94f3_4932_80d4_306b69004b46.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_dc357ad1_94f3_4932_80d4_306b69004b46.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_dc357ad1_94f3_4932_80d4_306b69004b46.Data4;
  if ( v4 )
    return 2147500033LL;
  else
    return (**(this - 5))((char *)this - 40, a3, a4);
}
