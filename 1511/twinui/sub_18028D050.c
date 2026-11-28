/*
 * XREFs of sub_18028D050 @ 0x18028D050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18028D050(__int64 a1)
{
  unsigned int v1; // ebp
  unsigned int v3; // ebp
  unsigned int v4; // ebp
  unsigned int v5; // ebp
  unsigned int v6; // ebp
  __int64 v7; // rcx

  v1 = *(_DWORD *)(a1 + 712);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 736) + 32LL))(*(_QWORD *)(a1 + 736), v1);
    *(_DWORD *)(a1 + 712) = 0;
  }
  v3 = *(_DWORD *)(a1 + 716);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 736) + 32LL))(*(_QWORD *)(a1 + 736), v3);
    *(_DWORD *)(a1 + 716) = 0;
  }
  v4 = *(_DWORD *)(a1 + 720);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 736) + 32LL))(*(_QWORD *)(a1 + 736), v4);
    *(_DWORD *)(a1 + 720) = 0;
  }
  v5 = *(_DWORD *)(a1 + 748);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 736) + 32LL))(*(_QWORD *)(a1 + 736), v5);
    *(_DWORD *)(a1 + 748) = 0;
  }
  v6 = *(_DWORD *)(a1 + 764);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 736) + 32LL))(*(_QWORD *)(a1 + 736), v6);
    *(_DWORD *)(a1 + 764) = 0;
  }
  sub_1800CA7D0((__int64 *)(a1 + 736));
  v7 = *(_QWORD *)(a1 + 688);
  if ( v7 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v7);
    *(_QWORD *)(a1 + 688) = 0LL;
  }
  return 0LL;
}
