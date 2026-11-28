/*
 * XREFs of ?FlattenHSTRINGVectorIntoExtensionList@@YAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAPEAG@Z @ 0x1803787DC
 * Callers:
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x180384CB4 (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 *     ?_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x18038524C (-_SetSaveFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUIPickerFileType@Pickers@Storage.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x18015F0A0 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18015F4F8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18016F1A8 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ??9Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180368BD0 (--9Internal@Windows@@YA_NAEBVString@01@0@Z.c)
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
  unsigned __int64 v10; // r8
  const wchar_t *StringRawBuffer; // rax
  unsigned __int64 v12; // r8
  unsigned int v13; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spFlattenedString; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int numExtensions; // [rsp+88h] [rbp+48h] BYREF
  Windows::Internal::String ext; // [rsp+90h] [rbp+50h] BYREF
  Windows::Internal::String star; // [rsp+98h] [rbp+58h] BYREF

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
    goto LABEL_30;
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
        v10 = -1LL;
        do
          ++v10;
        while ( pszFileType[v10] );
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
               &spFlattenedString,
               L"*",
               v10);
        v5 = v9;
        if ( v9 < 0 )
        {
          v13 = 69;
          goto LABEL_26;
        }
      }
      StringRawBuffer = WindowsGetStringRawBuffer(ext._hstring, 0LL);
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
             &spFlattenedString,
             StringRawBuffer);
      v5 = v9;
      if ( v9 < 0 )
      {
        v13 = 71;
        goto LABEL_26;
      }
      if ( numExtensions )
      {
        if ( v8 != numExtensions - 1 )
        {
          v12 = -1LL;
          do
            ++v12;
          while ( asc_18058A41C[v12] );
          v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                 &spFlattenedString,
                 L";",
                 v12);
          v5 = v9;
          if ( v9 < 0 )
          {
            v13 = 74;
            goto LABEL_26;
          }
        }
      }
      if ( ext._hstring )
        WindowsDeleteString(ext._hstring);
      if ( ++v8 >= numExtensions )
      {
        pszStringData = spFlattenedString._pszStringData;
        goto LABEL_28;
      }
    }
    v13 = 64;
LABEL_26:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v13, "shell\\twinui\\picker\\filepickercontroller.cpp", v9);
    if ( ext._hstring )
      WindowsDeleteString(ext._hstring);
  }
  else
  {
LABEL_28:
    memset(&spFlattenedString, 0, sizeof(spFlattenedString));
    *pExtensions = pszStringData;
    v5 = 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spFlattenedString);
LABEL_30:
  if ( star._hstring )
    WindowsDeleteString(star._hstring);
  return v5;
}
