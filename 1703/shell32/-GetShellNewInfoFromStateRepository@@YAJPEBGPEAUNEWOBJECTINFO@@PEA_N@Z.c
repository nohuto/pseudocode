/*
 * XREFs of ?GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z @ 0x180436B7C
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18043B648 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z @ 0x180436650 (-GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x180436808 (-GetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepositor.c)
 *     ?LookupStringFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180437B1C (-LookupStringFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?ReadPathFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEAG_K@Z @ 0x180437EF4 (-ReadPathFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@.c)
 *     ?TryDisplayNameAsResource@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEAPEAG@Z @ 0x180438F50 (-TryDisplayNameAsResource@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEA.c)
 *     ?_IsPermittedNewMenuExtension@@YAHPEBG@Z @ 0x18043BE88 (-_IsPermittedNewMenuExtension@@YAHPEBG@Z.c)
 */

__int64 __fastcall GetShellNewInfoFromStateRepository(WCHAR *a1, struct NEWOBJECTINFO *a2, bool *a3)
{
  __int64 v6; // rdx
  _OWORD *v7; // rax
  struct NEWOBJECTINFO *v8; // rcx
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int64 v18; // rax
  int ShellNewFileTypeAndFTAFromStateRepository; // eax
  unsigned int v20; // ebx
  int PathFromFileTypeAssociation; // eax
  __int64 v22; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int64 v24; // r9
  const unsigned __int16 *v25; // rax
  int ItemTypeTextForNewFile; // eax
  __int64 v27; // rdx
  PCWSTR v28; // rax
  _BYTE v30[1728]; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING v31; // [rsp+6E0h] [rbp+5E0h] BYREF
  HSTRING string; // [rsp+6E8h] [rbp+5E8h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v33; // [rsp+6F0h] [rbp+5F0h] BYREF
  struct IInspectable *v34; // [rsp+6F8h] [rbp+5F8h] BYREF
  unsigned __int16 *v35; // [rsp+700h] [rbp+600h] BYREF
  __int64 v36; // [rsp+708h] [rbp+608h]
  __int64 v37; // [rsp+710h] [rbp+610h]
  wil::details::in1diag3 *retaddr; // [rsp+758h] [rbp+658h]

  memset_0(v30, 0, 0x6B8uLL);
  v6 = 13LL;
  v7 = v30;
  v8 = a2;
  do
  {
    v9 = v7[1];
    *(_OWORD *)v8 = *v7;
    v10 = v7[2];
    *((_OWORD *)v8 + 1) = v9;
    v11 = v7[3];
    *((_OWORD *)v8 + 2) = v10;
    v12 = v7[4];
    *((_OWORD *)v8 + 3) = v11;
    v13 = v7[5];
    *((_OWORD *)v8 + 4) = v12;
    v14 = v7[6];
    *((_OWORD *)v8 + 5) = v13;
    v15 = v7[7];
    v7 += 8;
    *((_OWORD *)v8 + 6) = v14;
    v8 = (struct NEWOBJECTINFO *)((char *)v8 + 128);
    *((_OWORD *)v8 - 1) = v15;
    --v6;
  }
  while ( v6 );
  v16 = v7[1];
  *(_OWORD *)v8 = *v7;
  v17 = v7[2];
  v18 = *((_QWORD *)v7 + 6);
  *((_OWORD *)v8 + 1) = v16;
  *((_OWORD *)v8 + 2) = v17;
  *((_QWORD *)v8 + 6) = v18;
  *a3 = 0;
  if ( !(unsigned int)_IsPermittedNewMenuExtension(a1) )
    return 0LL;
  v34 = 0LL;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
  ShellNewFileTypeAndFTAFromStateRepository = GetShellNewFileTypeAndFTAFromStateRepository(a1, (LPVOID *)&v33, &v34);
  v20 = ShellNewFileTypeAndFTAFromStateRepository;
  if ( ShellNewFileTypeAndFTAFromStateRepository < 0 )
  {
    if ( ShellNewFileTypeAndFTAFromStateRepository != -2147023728 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x244,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)ShellNewFileTypeAndFTAFromStateRepository);
LABEL_24:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
      return v20;
    }
    goto LABEL_26;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  PathFromFileTypeAssociation = LookupStringFromPropertySet(v34, L"@ShellNewFileName", &string);
  v20 = PathFromFileTypeAssociation;
  if ( PathFromFileTypeAssociation < 0 )
  {
    v22 = 586LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v22,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)PathFromFileTypeAssociation);
LABEL_23:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_24;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  PathFromFileTypeAssociation = ReadPathFromFileTypeAssociation(v33, StringRawBuffer, (unsigned __int16 *)a2 + 600, v24);
  v20 = PathFromFileTypeAssociation;
  if ( PathFromFileTypeAssociation < 0 )
  {
    v22 = 588LL;
    goto LABEL_11;
  }
  v31 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  WindowsDeleteString(0LL);
  v31 = 0LL;
  if ( (int)LookupStringFromPropertySet(v34, L"@ShellNewDisplayName", &v31) < 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    v36 = -1LL;
    v37 = -1LL;
    ItemTypeTextForNewFile = GetItemTypeTextForNewFile((PCWSTR)a2 + 600, &v35);
    v20 = ItemTypeTextForNewFile;
    if ( ItemTypeTextForNewFile < 0 )
    {
      v27 = 611LL;
      goto LABEL_22;
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    v36 = -1LL;
    v37 = -1LL;
    v25 = WindowsGetStringRawBuffer(v31, 0LL);
    ItemTypeTextForNewFile = TryDisplayNameAsResource(v33, v25, &v35);
    v20 = ItemTypeTextForNewFile;
    if ( ItemTypeTextForNewFile < 0 )
    {
      v27 = 598LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v27,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)ItemTypeTextForNewFile);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
      WindowsDeleteString(v31);
      v31 = 0LL;
      goto LABEL_23;
    }
    if ( !v35 )
    {
      v28 = WindowsGetStringRawBuffer(v31, 0LL);
      ItemTypeTextForNewFile = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 (__int64)&v35,
                                 (__int64)v28,
                                 0xFFFFFFFFFFFFFFFFuLL);
      v20 = ItemTypeTextForNewFile;
      if ( ItemTypeTextForNewFile < 0 )
      {
        v27 = 603LL;
        goto LABEL_22;
      }
    }
  }
  ItemTypeTextForNewFile = StringCchCopyW((char *)a2 + 32, 64LL, (char *)v35);
  v20 = ItemTypeTextForNewFile;
  if ( ItemTypeTextForNewFile < 0 )
  {
    v27 = 614LL;
    goto LABEL_22;
  }
  *a3 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  WindowsDeleteString(v31);
  v31 = 0LL;
  WindowsDeleteString(string);
LABEL_26:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
  return 0LL;
}
