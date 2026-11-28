/*
 * XREFs of ?AddCustomMenuItemWithIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@IPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x18001E8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x18001D82C (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAcce.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::AddCustomMenuItemWithIcon(
        CInputDialExperienceManager *this,
        HWND__ *menuWindow,
        unsigned int sectionId,
        unsigned int insertionIndex,
        HSTRING__ *displayText,
        unsigned int itemId,
        Windows::Storage::Streams::IRandomAccessStreamReference *icon)
{
  HRESULT v11; // eax
  unsigned int v12; // ebx
  wchar_t *StringRawBuffer; // rax
  unsigned int v15; // edx
  Microsoft::WRL::Wrappers::HString displayTextInternal; // [rsp+40h] [rbp-18h] BYREF
  __int64 v17; // [rsp+48h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  v17 = -2LL;
  displayTextInternal.hstr_ = 0LL;
  v11 = Microsoft::WRL::Wrappers::HString::Set(&displayTextInternal, &displayText);
  v12 = v11;
  if ( v11 < 0 )
  {
    v15 = 371;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v11);
    goto LABEL_4;
  }
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(displayTextInternal.hstr_, 0LL);
  v11 = InputDialMenuStateModel::AddIconEntryToCustomMenuSection(
          this->_menuStateModel._Myptr,
          menuWindow,
          sectionId,
          insertionIndex,
          StringRawBuffer,
          icon,
          itemId);
  v12 = v11;
  if ( v11 < 0 )
  {
    v15 = 373;
    goto LABEL_7;
  }
  v12 = 0;
LABEL_4:
  WindowsDeleteString(displayTextInternal.hstr_);
  return v12;
}
