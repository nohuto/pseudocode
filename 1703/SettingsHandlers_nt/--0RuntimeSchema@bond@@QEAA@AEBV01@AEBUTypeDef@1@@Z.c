/*
 * XREFs of ??0RuntimeSchema@bond@@QEAA@AEBV01@AEBUTypeDef@1@@Z @ 0x1800E2820
 * Callers:
 *     ?GetBaseSchema@RuntimeSchema@bond@@QEBA?AV12@XZ @ 0x1800E68AC (-GetBaseSchema@RuntimeSchema@bond@@QEBA-AV12@XZ.c)
 *     ?element_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x1800EEDB0 (-element_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 *     ?key_schema@bond@@YA?AVRuntimeSchema@1@AEBV21@@Z @ 0x1800EFA38 (-key_schema@bond@@YA-AVRuntimeSchema@1@AEBV21@@Z.c)
 * Callees:
 *     <none>
 */

bond::RuntimeSchema *__fastcall bond::RuntimeSchema::RuntimeSchema(
        bond::RuntimeSchema *this,
        const struct bond::RuntimeSchema *a2,
        const struct bond::TypeDef *a3)
{
  __int64 v3; // rax

  *(_QWORD *)this = *(_QWORD *)a2;
  *((_QWORD *)this + 1) = a3;
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  v3 = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 3) = v3;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  return this;
}
