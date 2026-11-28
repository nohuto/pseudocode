/*
 * XREFs of ?CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z @ 0x1802B7350
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1802B73E4 (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18009B9C8 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAttributeParserBase::CopyAttributeArray(
        CAttributeParserBase *this,
        ATTRIBUTEVALUE *prgAttributesCopy,
        ATTRIBUTEVALUE **a3)
{
  unsigned __int64 cTableEntries; // rdi
  __int64 v5; // rax
  bool v6; // cf
  unsigned __int64 v7; // rax
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *v8; // rax
  ATTRIBUTEVALUE *v9; // rbx

  *a3 = 0LL;
  cTableEntries = this->_cTableEntries;
  v5 = 16 * cTableEntries;
  if ( !is_mul_ok(cTableEntries, 0x10uLL) )
    v5 = -1LL;
  v6 = __CFADD__(v5, 8LL);
  v7 = v5 + 8;
  if ( v6 )
    v7 = -1LL;
  v8 = (Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)operator new[](v7, &std::nothrow);
  if ( v8 )
  {
    v9 = (ATTRIBUTEVALUE *)&v8[1];
    v8->ptr_ = (IShellPositionerViewHandoff *)cTableEntries;
    `vector constructor iterator'(
      v8 + 1,
      0x10uLL,
      (unsigned int)cTableEntries,
      (void (__fastcall *)(Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *))ATTRIBUTEVALUE::ATTRIBUTEVALUE);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
    *a3 = v9;
  return v9 == 0LL ? 0x8007000E : 0;
}
