/*
 * XREFs of ?CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z @ 0x18018CAEC
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1803F0588 (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18018D1E0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAttributeParserBase::CopyAttributeArray(
        CAttributeParserBase *this,
        struct ATTRIBUTEVALUE *a2,
        struct ATTRIBUTEVALUE **a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v5; // rsi
  __int64 v6; // rax
  bool v7; // cf
  unsigned __int64 v8; // rax
  unsigned __int64 *v9; // rax
  struct ATTRIBUTEVALUE *v10; // rdi

  v3 = 0;
  *a3 = 0LL;
  v5 = *((unsigned int *)this + 9);
  v6 = 16 * v5;
  if ( !is_mul_ok(v5, 0x10uLL) )
    v6 = -1LL;
  v7 = __CFADD__(v6, 8LL);
  v8 = v6 + 8;
  if ( v7 )
    v8 = -1LL;
  v9 = (unsigned __int64 *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = (struct ATTRIBUTEVALUE *)(v9 + 1);
    *v9 = v5;
    `vector constructor iterator'(
      (Geometry::CRect *)(v9 + 1),
      0x10uLL,
      (unsigned int)v5,
      (void *(*)(void *))ATTRIBUTEVALUE::ATTRIBUTEVALUE);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
    *a3 = v10;
  else
    return (unsigned int)-2147024882;
  return v3;
}
