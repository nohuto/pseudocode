/*
 * XREFs of ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z @ 0x1804B0FD8
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___::DoInvoke @ 0x1804B14A0 (CSafeElementProxy--InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___::DoInvoke @ 0x1804B1510 (CSafeElementProxy--InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___--DoInvoke.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ElementCast<PermissionsUI>(PermissionsUI *pe, PermissionsUI **ppT)
{
  PermissionsUI *v2; // rbx
  DirectUI::IClassInfo *v5; // rax

  v2 = 0LL;
  if ( pe )
  {
    v5 = pe->GetClassInfoW(pe);
    if ( v5->IsSubclassOf(v5, PermissionsUI::s_pClassInfo) )
      v2 = pe;
  }
  *ppT = v2;
  return v2 == 0LL ? 0x80004005 : 0;
}
