/*
 * XREFs of ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x1803AE2CC
 * Callers:
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1803BA3C0 (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 *     ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x1803BA958 (-_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUIPickerFileType@Pickers@Storage.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801BB6DC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1801F1F50 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x18039E740 (--9Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FlattenHSTRINGVectorIntoExtensionList(
        Windows::Foundation::Collections::IVector<HSTRING__ *> *pExtVector,
        wchar_t **pExtensions)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  wchar_t *pszStringData; // rax
  unsigned int v8; // edi
  HRESULT v9; // eax
  const wchar_t *StringRawBuffer; // rax
  unsigned int v11; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spFlattenedString; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int numExtensions; // [rsp+78h] [rbp+38h] BYREF
  Windows::Internal::String ext; // [rsp+80h] [rbp+40h] BYREF
  Windows::Internal::String star; // [rsp+88h] [rbp+48h] BYREF

  *pExtensions = 0LL;
  numExtensions = 0;
  star._hstring = 0LL;
  v4 = Windows::Internal::String::Initialize(&star, L"*", 1u);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 56;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v6, "shell\\twinui\\picker\\filepickercontroller.cpp", v4);
    goto LABEL_26;
  }
  v4 = pExtVector->get_Size(pExtVector, &numExtensions);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 57;
    goto LABEL_5;
  }
  pszStringData = 0LL;
  memset(&spFlattenedString, 0, sizeof(spFlattenedString));
  v8 = 0;
  if ( numExtensions )
  {
    while ( 1 )
    {
      ext._hstring = 0LL;
      v9 = pExtVector->GetAt(pExtVector, v8, (HSTRING__ **)&ext);
      v5 = v9;
      if ( v9 < 0 )
        break;
      if ( Windows::Internal::operator!=(&ext, &star) )
      {
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
               &spFlattenedString,
               L"*");
        v5 = v9;
        if ( v9 < 0 )
        {
          v11 = 69;
          goto LABEL_22;
        }
      }
      StringRawBuffer = WindowsGetStringRawBuffer(ext._hstring, 0LL);
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
             &spFlattenedString,
             StringRawBuffer);
      v5 = v9;
      if ( v9 < 0 )
      {
        v11 = 71;
        goto LABEL_22;
      }
      if ( numExtensions )
      {
        if ( v8 != numExtensions - 1 )
        {
          v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                 &spFlattenedString,
                 L";");
          v5 = v9;
          if ( v9 < 0 )
          {
            v11 = 74;
            goto LABEL_22;
          }
        }
      }
      if ( ext._hstring )
        WindowsDeleteString(ext._hstring);
      if ( ++v8 >= numExtensions )
      {
        pszStringData = spFlattenedString._pszStringData;
        goto LABEL_24;
      }
    }
    v11 = 64;
LABEL_22:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v11, "shell\\twinui\\picker\\filepickercontroller.cpp", v9);
    if ( ext._hstring )
      WindowsDeleteString(ext._hstring);
  }
  else
  {
LABEL_24:
    memset(&spFlattenedString, 0, sizeof(spFlattenedString));
    *pExtensions = pszStringData;
    v5 = 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spFlattenedString);
LABEL_26:
  if ( star._hstring )
    WindowsDeleteString(star._hstring);
  return v5;
}
