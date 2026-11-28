/*
 * XREFs of sub_180551D3C @ 0x180551D3C
 * Callers:
 *     sub_180551E60 @ 0x180551E60 (sub_180551E60.c)
 * Callees:
 *     <none>
 */

UINT sub_180551D3C()
{
  UINT result; // eax

  result = 0;
  if ( !word_1807627E4 )
  {
    word_1807627E0 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1807627D8 = RegisterClipboardFormatW(L"Shell IDList Array");
    word_1807627DC = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_1807627E8 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_1807627EC = RegisterClipboardFormatW(L"Shell Object Offsets");
    result = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
    word_1807627E4 = result;
  }
  return result;
}
