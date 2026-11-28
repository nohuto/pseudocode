/*
 * XREFs of sub_180233BF0 @ 0x180233BF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180233BF0(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // ebp
  unsigned int v4; // ebp

  v2 = *(_QWORD *)(a1 + 176);
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    *(_QWORD *)(a1 + 176) = 0LL;
  }
  v3 = *(_DWORD *)(a1 + 184);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 104LL))(*(_QWORD *)(a1 + 104), v3);
    *(_DWORD *)(a1 + 184) = 0;
  }
  v4 = *(_DWORD *)(a1 + 188);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 112) + 32LL))(*(_QWORD *)(a1 + 112), v4);
    *(_DWORD *)(a1 + 188) = 0;
  }
  return 0LL;
}
