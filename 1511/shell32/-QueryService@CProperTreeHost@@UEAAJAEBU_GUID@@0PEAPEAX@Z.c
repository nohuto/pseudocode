/*
 * XREFs of ?QueryService@CProperTreeHost@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180212850
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CProperTreeHost::QueryService(
        CProperTreeHost *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v5; // r8d
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 (__fastcall ***v9)(_QWORD, const struct _GUID *, void **); // rdi

  *a4 = 0LL;
  v5 = -2147467263;
  v6 = *(_QWORD *)&IID_INameSpaceTreeControl.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&IID_INameSpaceTreeControl.Data1 == *(_QWORD *)&a2->Data1 )
    v6 = *(_QWORD *)IID_INameSpaceTreeControl.Data4 - *(_QWORD *)a2->Data4;
  if ( !v6 )
  {
    v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IUpdateNavPaneSettings.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IUpdateNavPaneSettings.Data1 )
      v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IUpdateNavPaneSettings.Data4;
    if ( !v7 )
      return (unsigned int)QISearch((char *)this - 368, &stru_1805FED10, a3, a4);
    v9 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 5);
    if ( v9 )
      return (unsigned int)(**v9)(*((_QWORD *)this + 5), a3, a4);
  }
  return v5;
}
