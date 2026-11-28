/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_51aa2592be0fc3b9456b9cd72607b57e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18018C2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x1800913DC (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x1800914CC (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 */

LSTATUS __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_51aa2592be0fc3b9456b9cd72607b57e_>::Run(
        BroadcastDVRComponent *a1)
{
  __int64 v1; // rbx
  char v2; // di
  char v3; // al
  bool v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 2);
  v5 = 0;
  v2 = *(_BYTE *)(v1 + 356);
  if ( (int)BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(a1, &v5) >= 0 )
  {
    v3 = v5;
    *(_BYTE *)(v1 + 356) = v5;
    if ( v2 != v3 )
      BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)v1);
  }
  return RegNotifyChangeKeyValue(*(HKEY *)(v1 + 328), 1, 0x10000004u, *(HANDLE *)(v1 + 344), 1);
}
