/*
 * XREFs of ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUTypeDef@1@@Z @ 0x1802C296C
 * Callers:
 *     ?GetBaseSchema@RuntimeSchema@bond@@QEBA?AV12@XZ @ 0x1802C6914 (-GetBaseSchema@RuntimeSchema@bond@@QEBA-AV12@XZ.c)
 *     ?element_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x1802CCAE0 (-element_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 *     ?key_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x1802CE920 (-key_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall bond::RuntimeSchema::RuntimeSchema(
        bond::RuntimeSchema *this,
        const bond::RuntimeSchema *schema,
        const bond::TypeDef *type)
{
  boost::detail::sp_counted_base *pi; // rax

  this->schema = schema->schema;
  this->type = type;
  this->instance.px = schema->instance.px;
  pi = schema->instance.pn.pi_;
  this->instance.pn.pi_ = pi;
  if ( pi )
    _InterlockedIncrement(&pi->use_count_);
}
