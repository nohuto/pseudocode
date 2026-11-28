/*
 * XREFs of TtTriggerFastTimers @ 0x1C008EF68
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0021E58 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtTriggerFastTimers(__int64 a1, _QWORD *a2)
{
  unsigned __int16 v2; // ax
  unsigned int v3; // r8d
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx

  v2 = *(_WORD *)(a1 + 24) + 1;
  a2[1] = a2;
  v3 = 0;
  *a2 = a2;
  v4 = (_QWORD *)(a1 + 8 * (3LL * v2 + 7));
  v5 = *v4;
  if ( *(_QWORD **)(*v4 + 8LL) != v4 )
    __fastfail(3u);
  *a2 = v5;
  a2[1] = v4;
  *(_QWORD *)(v5 + 8) = a2;
  *v4 = a2;
  v6 = (_QWORD *)v4[1];
  if ( (_QWORD *)a2[1] != v4 || (_QWORD *)*v6 != v4 )
    __fastfail(3u);
  *v6 = a2;
  a2[1] = v6;
  v4[1] = v4;
  *v4 = v4;
  v7 = (_QWORD *)*a2;
  while ( v7 != a2 )
  {
    v7 = (_QWORD *)*v7;
    ++v3;
  }
  return v3;
}
