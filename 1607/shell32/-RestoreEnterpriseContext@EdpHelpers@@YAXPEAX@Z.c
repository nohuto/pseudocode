/*
 * XREFs of ?RestoreEnterpriseContext@EdpHelpers@@YAXPEAX@Z @ 0x18043D410
 * Callers:
 *     _lambda_fd664934e6919271d95b378643a3bff6_::operator() @ 0x180439648 (_lambda_fd664934e6919271d95b378643a3bff6_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall EdpHelpers::RestoreEnterpriseContext(EdpHelpers *this, void *a2)
{
  if ( (unsigned int)EdpGetIsManaged(this) )
    SrpRestoreEnterpriseContext(this);
}
