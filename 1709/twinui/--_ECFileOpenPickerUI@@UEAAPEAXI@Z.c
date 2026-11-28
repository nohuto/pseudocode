/*
 * XREFs of ??_ECFileOpenPickerUI@@UEAAPEAXI@Z @ 0x1803487C0
 * Callers:
 *     ??_ECFileOpenPickerUI@@WEA@EAAPEAXI@Z @ 0x180108E80 (--_ECFileOpenPickerUI@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x180348204 (--1CFileOpenPickerUIBase@@UEAA@XZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18035FFE8 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PEAUIStorag.c)
 */

// Hidden C++ exception states: #wind=1
CFileOpenPickerUI *__fastcall CFileOpenPickerUI::`vector deleting destructor'(CFileOpenPickerUI *this, int a2)
{
  char v2; // bl

  v2 = a2;
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase(&this->CFileOpenPickerUIBase, a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation> *)this);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
