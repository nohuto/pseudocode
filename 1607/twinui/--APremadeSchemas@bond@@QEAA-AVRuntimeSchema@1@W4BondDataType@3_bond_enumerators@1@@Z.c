/*
 * XREFs of ??APremadeSchemas@bond@@QEAA?AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z @ 0x1803C333C
 * Callers:
 *     ?GetRuntimeSchema@bond@@YA?AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z @ 0x1803C6EB0 (-GetRuntimeSchema@bond@@YA-AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall bond::PremadeSchemas::operator[](__int64 a1, _QWORD *a2, int a3)
{
  char *v3; // rax
  _QWORD *result; // rax

  v3 = (char *)&bond::g_premadeSchemas + 72 * a3;
  *a2 = v3;
  a2[1] = v3 + 24;
  result = a2;
  a2[2] = 0LL;
  a2[3] = 0LL;
  return result;
}
