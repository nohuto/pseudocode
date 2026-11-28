/*
 * XREFs of sub_1800B9458 @ 0x1800B9458
 * Callers:
 *     DataObj_GetIDList @ 0x1800B9230 (DataObj_GetIDList.c)
 *     SHGetItemArrayFromDataObj @ 0x1800B936C (SHGetItemArrayFromDataObj.c)
 *     DataObj_GetEnterpriseId @ 0x1804F7254 (DataObj_GetEnterpriseId.c)
 *     Stub_GetPosition @ 0x1804F949C (Stub_GetPosition.c)
 * Callees:
 *     <none>
 */

UINT sub_1800B9458()
{
  UINT result; // eax

  result = 0;
  if ( !word_18070CBF4 )
  {
    word_18070CBE0 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_18070CBE8 = RegisterClipboardFormatW(L"Shell IDList Array");
    word_18070CBE4 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_18070CBF0 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_18070CBEC = RegisterClipboardFormatW(L"Shell Object Offsets");
    result = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
    word_18070CBF4 = result;
  }
  return result;
}
