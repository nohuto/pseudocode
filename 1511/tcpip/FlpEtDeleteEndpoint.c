/*
 * XREFs of FlpEtDeleteEndpoint @ 0x1C007C4D8
 * Callers:
 *     FlpEtDereferenceEndpoint @ 0x1C007C4C0 (FlpEtDereferenceEndpoint.c)
 * Callees:
 *     FlTunnelNotifyChange @ 0x1C007C548 (FlTunnelNotifyChange.c)
 */

void __fastcall FlpEtDeleteEndpoint(_DWORD *a1)
{
  int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD *v4; // r8
  _QWORD v5[3]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v6[3]; // [rsp+38h] [rbp-18h] BYREF

  v1 = a1[8];
  ExFreePoolWithTag(a1, 0);
  if ( !v1 )
  {
    if ( _InterlockedExchangeAdd(&Fl6tTunnelReadOnlyDynamic, 0xFFFFFFFF) != 1 )
      return;
    v4 = v6;
    v6[1] = &Fl6tTunnelReadOnlyDynamic;
    v6[0] = 1LL;
    v6[2] = 8LL;
LABEL_5:
    FlTunnelNotifyChange(v3, v2, v4);
    return;
  }
  if ( v1 == 1 && _InterlockedExchangeAdd(&dword_1C01BF5AC, 0xFFFFFFFF) == 1 )
  {
    v4 = v5;
    v5[1] = &Fl6tTunnelReadOnlyDynamic;
    v5[0] = 1LL;
    v5[2] = 8LL;
    goto LABEL_5;
  }
}
