/*
 * XREFs of ?BoundToOsPolicies@ITrigger@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18007CDB8
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::ITrigger::BoundToOsPolicies(Microsoft::Diagnostics::ITrigger *this)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // rcx

  v1 = (_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITrigger *))(*(_QWORD *)this + 192LL))(this);
  v2 = v1;
  if ( v1[3] < 8uLL )
    v3 = v1;
  else
    v3 = (_QWORD *)*v1;
  if ( !(unsigned int)_o__wcsicmp(v3) )
    return 1;
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  return !(unsigned int)_o__wcsicmp(v2);
}
