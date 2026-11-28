/*
 * XREFs of ?_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z @ 0x18001BAC8
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18001BBDC (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ?_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z @ 0x18001BF78 (-_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CPreviewMetadataInner::_GetNullSelectPropLists(
        CPreviewMetadataInner *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  int NullSelectPropListsFromFolder; // ebx
  DirectUI::Element *Parent; // rax
  DirectUI::Value *Value; // r15
  const unsigned __int16 *String; // rax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // rsi
  __int64 v12; // r9
  DirectUI::Element *v13; // rax
  DirectUI::Value *v14; // rbp
  const unsigned __int16 *v15; // rax
  int v16; // edx
  int v17; // ecx

  NullSelectPropListsFromFolder = CPreviewMetadataInner::_GetNullSelectPropListsFromFolder(this, a2, a3);
  if ( NullSelectPropListsFromFolder < 0 )
  {
    Parent = DirectUI::Element::GetParent(this);
    Value = DirectUI::Element::GetValue(Parent, CPreviewMetadata::NullSelectPropertyStringProp, 2, 0LL);
    String = DirectUI::Value::GetString(Value);
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( String[v12] );
    NullSelectPropListsFromFolder = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, (_DWORD)String, v12);
    if ( NullSelectPropListsFromFolder >= 0 )
    {
      v13 = DirectUI::Element::GetParent(this);
      v14 = DirectUI::Element::GetValue(v13, CPreviewMetadata::NullSelectTitlePropertyStringProp, 2, 0LL);
      v15 = DirectUI::Value::GetString(v14);
      do
        ++v11;
      while ( v15[v11] );
      NullSelectPropListsFromFolder = _AllocStringWorker<CTCoAllocPolicy>(v17, v16, (_DWORD)v15, v11);
      if ( NullSelectPropListsFromFolder < 0 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      DirectUI::Value::Release(v14);
    }
    DirectUI::Value::Release(Value);
  }
  return (unsigned int)NullSelectPropListsFromFolder;
}
