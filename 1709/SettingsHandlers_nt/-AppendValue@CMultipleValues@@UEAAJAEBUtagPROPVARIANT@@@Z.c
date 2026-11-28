/*
 * XREFs of ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1801E82A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x1801EB8F0 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x1801ED9D4 (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 */

int __fastcall CMultipleValues::AppendValue(int **this, const struct tagPROPVARIANT *a2)
{
  int result; // eax
  int v5; // edx
  int *v6; // rax

  result = CMultipleValues::_EnsureIndividualValuesArray((CMultipleValues *)this);
  v5 = 0;
  if ( result >= 0 )
  {
    v6 = this[7];
    if ( v6 )
      v5 = *v6;
    return CMultipleValues::InsertValue((CMultipleValues *)this, v5, a2);
  }
  return result;
}
