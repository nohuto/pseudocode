/*
 * XREFs of ?QueryService@CClientExtractIcon@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180212B00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CClientExtractIcon::QueryService(
        CClientExtractIcon *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  unsigned int v5; // r10d
  char *v6; // rdi
  __int64 v7; // rax

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IAssociationElement.Data1;
  v5 = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IAssociationElement.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IAssociationElement.Data4;
  if ( !v4 )
  {
    v6 = (char *)*((_QWORD *)this + 5);
    if ( v6 )
      return (**(unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))v6)(v6, a3, a4);
  }
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_c2b937a9_3110_4398_8a56_f34c6342d244.Data4;
  if ( !v7 )
  {
    v6 = (char *)this - 40;
    return (**(unsigned int (__fastcall ***)(char *, const struct _GUID *, void **))v6)(v6, a3, a4);
  }
  return v5;
}
