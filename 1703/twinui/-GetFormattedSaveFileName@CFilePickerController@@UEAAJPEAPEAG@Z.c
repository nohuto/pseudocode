/*
 * XREFs of ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x1803AF0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1801C6D40 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x1803AD298 (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 */

__int64 __fastcall CFilePickerController::GetFormattedSaveFileName(CFilePickerController *this, wchar_t **saveFileName)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *saveFileName = 0LL;
  v4 = CFilePickerController::CacheCurrentFileName(this);
  if ( v4 < 0 )
  {
    v5 = 1037;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v5, "shell\\twinui\\picker\\filepickercontroller.cpp", v4);
    return (unsigned int)v4;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
         &this->m_currentFileName,
         saveFileName);
  if ( v4 < 0 )
  {
    v5 = 1038;
    goto LABEL_3;
  }
  return 0LL;
}
