/*
 * XREFs of ?_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z @ 0x1804062C8
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180406C7C (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z @ 0x1804063E4 (-_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z.c)
 */

__int64 __fastcall CPreviewMetadataInner::_GetNullSelectPropLists(
        CPreviewMetadataInner *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  int NullSelectPropListsFromFolder; // ebx
  DirectUI::Element *Parent; // rax
  DirectUI::Value *Value; // r15
  const WCHAR *String; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r9
  DirectUI::Element *v14; // rax
  DirectUI::Value *v15; // rbp
  const WCHAR *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-28h]
  __int64 v21; // [rsp+20h] [rbp-28h]

  NullSelectPropListsFromFolder = CPreviewMetadataInner::_GetNullSelectPropListsFromFolder(this, a2, a3);
  if ( NullSelectPropListsFromFolder < 0 )
  {
    Parent = DirectUI::Element::GetParent(this);
    Value = DirectUI::Element::GetValue(
              Parent,
              (const struct DirectUI::PropertyInfo *(*)(void))CPreviewMetadata::NullSelectPropertyStringProp,
              2,
              0LL);
    String = DirectUI::Value::GetString(Value);
    v12 = -1LL;
    v13 = -1LL;
    do
      ++v13;
    while ( String[v13] );
    NullSelectPropListsFromFolder = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, String, v13, v20, (char **)a3);
    if ( NullSelectPropListsFromFolder >= 0 )
    {
      v14 = DirectUI::Element::GetParent(this);
      v15 = DirectUI::Element::GetValue(
              v14,
              (const struct DirectUI::PropertyInfo *(*)(void))CPreviewMetadata::NullSelectTitlePropertyStringProp,
              2,
              0LL);
      v16 = DirectUI::Value::GetString(v15);
      do
        ++v12;
      while ( v16[v12] );
      NullSelectPropListsFromFolder = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, v16, v12, v21, (char **)a2);
      if ( NullSelectPropListsFromFolder < 0 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      DirectUI::Value::Release(v15);
    }
    DirectUI::Value::Release(Value);
  }
  return (unsigned int)NullSelectPropListsFromFolder;
}
