/*
 * XREFs of ??$Skip@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBVRuntimeSchema@0@AEBUnothrow_t@std@@@Z @ 0x1802B9DE0
 * Callers:
 *     ??1?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1802C42E4 (--1-$value@XAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 * Callees:
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1802C9470 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 */

void __fastcall bond::Skip<bond::MafiaBinaryReader<bond::InputBuffer>>(
        bond::MafiaBinaryReader<bond::InputBuffer> *input,
        const bond::RuntimeSchema *schema,
        const std::nothrow_t *a3)
{
  try
  {
    bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(input, schema->type->id);
  }
  catch ( ... )
  {
  }
}
