/*
 * XREFs of ?GetCustomCommands@CConfirmationInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180211410
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SAJIIW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D8938 (--$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SAJIIW4OPERATION_INTE.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::GetCustomCommands(
        CConfirmationInterrupt *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v5; // rax
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rcx
  void *v10; // [rsp+30h] [rbp-38h] BYREF
  BOOL v11[2]; // [rsp+38h] [rbp-30h]

  *a3 = 0LL;
  v5 = *(_QWORD *)((char *)this + 20) - STCONFIRM_RECYCLE_ARP;
  v6 = -2147467263;
  if ( !v5 )
    v5 = *(_QWORD *)((char *)this + 28);
  if ( !v5 )
    goto LABEL_7;
  v7 = *(_QWORD *)((char *)this + 20) - STCONFIRM_PERMANENTDELETE_ARP;
  if ( !v7 )
    v7 = *(_QWORD *)((char *)this + 28);
  if ( !v7 )
  {
LABEL_7:
    v10 = 0LL;
    v6 = CEnumerableObjectCollection::CreateInstance(4, a2, &v10);
    if ( v6 >= 0 )
    {
      *(_QWORD *)v11 = 0LL;
      v6 = CConfirmationCommandBase::s_CreateInstance<CAddRemoveProgramsCommand>(v8);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v10 + 40LL))(v10, *(_QWORD *)v11);
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v10)(v10, a2, a3);
      }
      if ( *(_QWORD *)v11 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v10);
  }
  return (unsigned int)v6;
}
