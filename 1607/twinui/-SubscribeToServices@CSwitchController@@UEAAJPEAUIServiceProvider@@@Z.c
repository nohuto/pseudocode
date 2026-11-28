/*
 * XREFs of ?SubscribeToServices@CSwitchController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800E09A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800D50A0 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchController::SubscribeToServices(CSwitchController *this, struct IServiceProvider *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // r8

  v2 = (_QWORD *)((char *)this + 80);
  v4 = *((_QWORD *)this + 10);
  if ( v4 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  result = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, _QWORD *))a2->QueryService)(
             a2,
             &CLSID_ActivationLayoutPreferences,
             &GUID_657a8842_0b5e_40e1_b8cb_9aafacc33aab,
             v2);
  if ( (int)result >= 0 )
    return shell::TaskScheduler::CreateInstance(&stru_180642138, v7, v8, (struct TaskScheduler **)this + 11);
  return result;
}
