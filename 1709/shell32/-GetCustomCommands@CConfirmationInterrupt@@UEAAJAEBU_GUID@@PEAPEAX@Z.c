/*
 * XREFs of ?GetCustomCommands@CConfirmationInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180184010
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BE00C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SAJIIW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@AEBU_GUID@@PEAPEAX@Z @ 0x18036CB8C (--$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SAJIIW4OPERATION_INTE.c)
 */

__int64 __fastcall CConfirmationInterrupt::GetCustomCommands(
        CConfirmationInterrupt *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v5; // rax
  int v6; // ebx
  __int64 v7; // rax
  int v8; // edx
  int v9; // ecx
  int v10; // r8d
  int v11; // r9d
  void *v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h] BYREF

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
    v13 = 0LL;
    v6 = CEnumerableObjectCollection::CreateInstance((__int64)this, a2, &v13);
    if ( v6 >= 0 )
    {
      v14 = 0LL;
      v6 = CConfirmationCommandBase::s_CreateInstance<CAddRemoveProgramsCommand>(v9, v8, v10, v11, (__int64)&v14);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v13 + 40LL))(v13, v14);
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v13)(v13, a2, a3);
      }
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v13);
  }
  return (unsigned int)v6;
}
