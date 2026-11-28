/*
 * XREFs of ??$Skip@V?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBVRuntimeSchema@0@AEBUnothrow_t@std@@@Z @ 0x1802B9D68
 * Callers:
 *     ??1?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C4260 (--1-$value@XAEAV-$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 * Callees:
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C95DC (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

void __fastcall bond::Skip<bond::JSONReader<bond::InputBuffer>>(
        bond::JSONReader<bond::InputBuffer> *input,
        const bond::RuntimeSchema *schema,
        const std::nothrow_t *a3)
{
  try
  {
    bond::JSONReader<bond::InputBuffer>::SkipType(input, schema->type->id);
  }
  catch ( ... )
  {
  }
}
