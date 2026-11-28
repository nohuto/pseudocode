/*
 * XREFs of ?RestoreEnterpriseContext@EdpHelpers@@YAXPEAX@Z @ 0x180593590
 * Callers:
 *     sub_18041E328 @ 0x18041E328 (sub_18041E328.c)
 * Callees:
 *     <none>
 */

void __fastcall EdpHelpers::RestoreEnterpriseContext(EdpHelpers *this, void *a2)
{
  if ( (unsigned int)EdpGetIsManaged(this) )
    SrpRestoreEnterpriseContext(this);
}
