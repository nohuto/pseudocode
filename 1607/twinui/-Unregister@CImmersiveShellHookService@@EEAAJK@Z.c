/*
 * XREFs of ?Unregister@CImmersiveShellHookService@@EEAAJK@Z @ 0x1804FCEC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$s_CallSinksAdaptor@V_lambda_2b6d717be300ca913af0614946dcb34b_@@@?$CEventSource@UIImmersiveShellHookNotificationInternal@@@@CAXPEAUIImmersiveShellHookNotificationInternal@@PEBV_lambda_2b6d717be300ca913af0614946dcb34b_@@@Z @ 0x1804FCCE4 (--$s_CallSinksAdaptor@V_lambda_2b6d717be300ca913af0614946dcb34b_@@@-$CEventSource@UIImmersiveShe.c)
 */

__int64 __fastcall CImmersiveShellHookService::Unregister(CImmersiveShellHookService *this, int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbp
  unsigned int v5; // ebx
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // rax
  unsigned __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v16; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 232);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 232));
  v5 = 0;
  if ( a2
    && (v6 = a2 - 1, v6 < *((_DWORD *)this + 34))
    && (v7 = *((_QWORD *)this + 16), (v8 = *(_QWORD *)(v7 + 8LL * v6)) != 0) )
  {
    if ( (unsigned __int64)v6 < *((_QWORD *)this + 17) )
    {
      v9 = (_QWORD *)(v7 + 8LL * v6);
      if ( v9 )
        *v9 = 0LL;
    }
    --*((_DWORD *)this + 40);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v10 = 0LL;
    v11 = 0LL;
    v16 = &v15;
    v15 = 0LL;
    if ( *((_QWORD *)this + 17) )
    {
      do
      {
        v12 = *((_QWORD *)this + 16);
        v13 = *(_QWORD *)(v12 + 8 * v11);
        if ( v13 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 8LL))(*(_QWORD *)(v12 + 8 * v11));
          CEventSource<IImmersiveShellHookNotificationInternal>::s_CallSinksAdaptor<_lambda_2b6d717be300ca913af0614946dcb34b_>(
            v13,
            &v16);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        ++v11;
      }
      while ( v11 < *((_QWORD *)this + 17) );
      v10 = v15;
    }
    *((_QWORD *)this + 23) = v10;
  }
  else
  {
    v5 = -2147024809;
  }
  LeaveCriticalSection(v2);
  return v5;
}
