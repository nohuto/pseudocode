/*
 * XREFs of ?v_ShutdownServices@CApplicationManager@@MEAAJPEAUIProfferService@@@Z @ 0x180293450
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_GCDelayIAMOperations@@QEAAPEAXI@Z @ 0x18028DC20 (--_GCDelayIAMOperations@@QEAAPEAXI@Z.c)
 *     ?_ShutdownServiceProviders@CApplicationManager@@AEAAXXZ @ 0x18029317C (-_ShutdownServiceProviders@CApplicationManager@@AEAAXXZ.c)
 */

__int64 __fastcall CApplicationManager::v_ShutdownServices(CApplicationManager *this, struct IProfferService *a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rcx
  HWND v6; // rax
  __int64 v7; // rcx
  CDelayIAMOperations *v8; // rcx

  v3 = &unk_18077AE58;
  v4 = 10LL;
  do
  {
    if ( *v3 )
    {
      (*(void (__fastcall **)(_QWORD, struct IProfferService *))(*(_QWORD *)*v3 + 32LL))(*v3, a2);
      v5 = *v3;
      if ( *v3 )
      {
        *v3 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    v3 += 2;
    --v4;
  }
  while ( v4 );
  CApplicationManager::_ShutdownServiceProviders((CApplicationManager *)((char *)this - 72));
  v6 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 77) + 24LL))(*((_QWORD *)this + 77));
  RemovePropW(v6, L"AllowConsentToStealFocus");
  v7 = *((_QWORD *)this + 77);
  if ( v7 )
  {
    *((_QWORD *)this + 77) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = (CDelayIAMOperations *)*((_QWORD *)this + 81);
  if ( v8 )
    CDelayIAMOperations::`scalar deleting destructor'(v8);
  *((_QWORD *)this + 81) = 0LL;
  return 0LL;
}
