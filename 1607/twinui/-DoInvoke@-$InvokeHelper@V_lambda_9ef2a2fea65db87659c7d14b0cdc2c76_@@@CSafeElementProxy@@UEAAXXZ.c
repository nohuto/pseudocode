/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_9ef2a2fea65db87659c7d14b0cdc2c76_@@@CSafeElementProxy@@UEAAXXZ @ 0x1805B53D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1803F1CC4 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ?SetInitialKeyFocus@PermissionsUI@@QEAAXXZ @ 0x1805B4E00 (-SetInitialKeyFocus@PermissionsUI@@QEAAXXZ.c)
 *     ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z @ 0x1805B4F2C (--$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z.c)
 *     ?_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z @ 0x1805B5878 (-_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper<_lambda_9ef2a2fea65db87659c7d14b0cdc2c76_>::DoInvoke(__int64 a1)
{
  void *v2; // rcx
  PermissionsUI *v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), &v4) >= 0
    && (int)ElementCast<PermissionsUI>(v4, &v3) >= 0 )
  {
    PermissionsController::_LoadCapabilities(*(PermissionsController **)(a1 + 16), v3, *(_DWORD *)(a1 + 8));
    PermissionsUI::SetInitialKeyFocus(v3);
  }
  v2 = *(void **)(a1 + 32);
  if ( v2 )
    SetEvent(v2);
}
