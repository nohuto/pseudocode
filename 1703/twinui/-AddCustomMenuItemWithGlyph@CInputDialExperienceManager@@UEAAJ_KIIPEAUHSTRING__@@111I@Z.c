/*
 * XREFs of ?AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z @ 0x18001EA20
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18001784C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@w.c)
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z @ 0x18001D494 (-AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z.c)
 *     ?SendFontFilePath@CInputDialExperienceManager@@AEAAJPEBG@Z @ 0x18001E5F8 (-SendFontFilePath@CInputDialExperienceManager@@AEAAJPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::AddCustomMenuItemWithGlyph(
        CInputDialExperienceManager *this,
        HWND__ *menuWindow,
        unsigned __int64 sectionId,
        unsigned int insertionIndex,
        HSTRING displayText,
        HSTRING fontGlyph,
        HSTRING fontFamily,
        HSTRING fontFilePath,
        unsigned int itemId)
{
  unsigned int v10; // r14d
  PCWSTR StringRawBuffer; // rax
  InputDialMenuStateModel *Myptr; // rsi
  wchar_t *v15; // r12
  wchar_t *v16; // rdi
  wchar_t *v17; // rbx
  wchar_t *v18; // rax
  HRESULT v19; // ebx
  unsigned int v20; // edx
  void *retaddr; // [rsp+78h] [rbp+0h]

  v10 = sectionId;
  wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)menuWindow,
    sectionId);
  StringRawBuffer = WindowsGetStringRawBuffer(fontFilePath, 0LL);
  Myptr = this->_menuStateModel._Myptr;
  v15 = (wchar_t *)StringRawBuffer;
  v16 = (wchar_t *)WindowsGetStringRawBuffer(fontFamily, 0LL);
  v17 = (wchar_t *)WindowsGetStringRawBuffer(fontGlyph, 0LL);
  v18 = (wchar_t *)WindowsGetStringRawBuffer(displayText, 0LL);
  v19 = InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection(
          Myptr,
          menuWindow,
          v10,
          insertionIndex,
          v18,
          v17,
          v16,
          v15,
          itemId);
  if ( v19 < 0 )
  {
    v20 = 408;
    goto LABEL_4;
  }
  v19 = CInputDialExperienceManager::SendFontFilePath(this, v15);
  if ( v19 < 0 )
  {
    v20 = 410;
LABEL_4:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v20,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v19);
    return (unsigned int)v19;
  }
  return 0LL;
}
