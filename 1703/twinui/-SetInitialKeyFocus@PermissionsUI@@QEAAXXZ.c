/*
 * XREFs of ?SetInitialKeyFocus@PermissionsUI@@QEAAXXZ @ 0x1804ECF38
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___::DoInvoke @ 0x1804ED520 (CSafeElementProxy--InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___--DoInvoke.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PermissionsUI::SetInitialKeyFocus(PermissionsUI *this)
{
  DirectUI::Element *v2; // rax
  DirectUI::NavReference nr; // [rsp+30h] [rbp-28h] BYREF

  DirectUI::NavReference::Init(&nr, this, 0LL);
  v2 = this->GetAdjacent(this, 0LL, 11LL, &nr, 1);
  if ( v2 )
    v2->SetKeyFocus(v2);
}
