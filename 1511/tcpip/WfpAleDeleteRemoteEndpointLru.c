/*
 * XREFs of WfpAleDeleteRemoteEndpointLru @ 0x1C0076520
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     WfpAleDisableWaitRef @ 0x1C007663C (WfpAleDisableWaitRef.c)
 */

__int64 __fastcall WfpAleDeleteRemoteEndpointLru(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  volatile signed __int32 *v5; // rax

  _InterlockedOr((volatile signed __int32 *)(a1 - 432), 0x800u);
  v2 = (_QWORD *)(a1 + 88);
  v3 = *(_QWORD *)(a1 + 88);
  v4 = *(_QWORD **)(a1 + 96);
  if ( *(_QWORD **)(v3 + 8) != v2 || (_QWORD *)*v4 != v2 )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  _InterlockedAnd((volatile signed __int32 *)(a1 - 432), 0xFFFDFFFF);
  v2[1] = v2;
  *v2 = v2;
  RtlRemoveEntryHashTable(&remoteEndpointTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
  WfpAleDisableWaitRef(a1 - 360);
  v5 = *(volatile signed __int32 **)(a1 - 208);
  if ( v5 )
    _InterlockedDecrement(v5);
  WfpAleDecrementWaitRef(a1 - 360);
  return WfpAleDecrementWaitRef(a1 - 360);
}
