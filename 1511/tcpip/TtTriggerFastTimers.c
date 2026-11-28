/*
 * XREFs of TtTriggerFastTimers @ 0x1C00A2A54
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0063DDC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtTriggerFastTimers(__int64 a1, __int64 *a2)
{
  unsigned __int16 v2; // ax
  unsigned int v3; // r8d
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 **v6; // rcx
  __int64 *v7; // rcx

  v2 = *(_WORD *)(a1 + 24) + 1;
  a2[1] = (__int64)a2;
  v3 = 0;
  *a2 = (__int64)a2;
  v4 = (__int64 *)(a1 + 8 * (3LL * v2 + 7));
  v5 = *v4;
  *a2 = *v4;
  a2[1] = (__int64)v4;
  if ( *(__int64 **)(v5 + 8) != v4 )
    __fastfail(3u);
  *(_QWORD *)(v5 + 8) = a2;
  *v4 = (__int64)a2;
  v6 = (__int64 **)v4[1];
  if ( (__int64 *)a2[1] != v4 || *v6 != v4 )
    __fastfail(3u);
  *v6 = a2;
  a2[1] = (__int64)v6;
  v4[1] = (__int64)v4;
  *v4 = (__int64)v4;
  v7 = (__int64 *)*a2;
  while ( v7 != a2 )
  {
    v7 = (__int64 *)*v7;
    ++v3;
  }
  return v3;
}
