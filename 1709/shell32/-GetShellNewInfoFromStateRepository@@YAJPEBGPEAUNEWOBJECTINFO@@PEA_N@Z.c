/*
 * XREFs of ?GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z @ 0x1804335D8
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18043842C (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z @ 0x180433420 (-GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z.c)
 *     ?LookupStringFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18043426C (-LookupStringFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?ReadPathFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEAG_K@Z @ 0x180434644 (-ReadPathFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@.c)
 *     ?TryDisplayNameAsResource@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEAPEAG@Z @ 0x180435678 (-TryDisplayNameAsResource@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEA.c)
 *     ?TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x180435A68 (-TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateReposi.c)
 *     ?_IsPermittedNewMenuExtension@@YAHPEBG@Z @ 0x180438C74 (-_IsPermittedNewMenuExtension@@YAHPEBG@Z.c)
 */

__int64 __fastcall GetShellNewInfoFromStateRepository(wchar_t *pszStr1, struct NEWOBJECTINFO *a2, bool *a3)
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
  unsigned int v16; // esi
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int64 v19; // rax
  int ShellNewFileTypeAndFTAFromStateRepository; // eax
  int v21; // ebx
  unsigned int v22; // r14d
  struct IInspectable *v23; // rbx
  int PathFromFileTypeAssociation; // eax
  __int64 v25; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int64 v27; // r9
  const unsigned __int16 *v28; // rax
  int ItemTypeTextForNewFile; // eax
  __int64 v30; // rdx
  PCWSTR v31; // rax
  _BYTE v33[1728]; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING v34; // [rsp+6E0h] [rbp+5E0h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v35; // [rsp+6E8h] [rbp+5E8h] BYREF
  HSTRING string; // [rsp+6F0h] [rbp+5F0h] BYREF
  struct IInspectable *v37; // [rsp+6F8h] [rbp+5F8h] BYREF
  unsigned __int16 *v38; // [rsp+700h] [rbp+600h] BYREF
  __int64 v39; // [rsp+708h] [rbp+608h]
  __int64 v40; // [rsp+710h] [rbp+610h]
  wil::details::in1diag3 *retaddr; // [rsp+758h] [rbp+658h]

  memset_0(v33, 0, 0x6B8uLL);
  v6 = 13LL;
  v7 = v33;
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
  v16 = 0;
  v17 = v7[1];
  *(_OWORD *)v8 = *v7;
  v18 = v7[2];
  v19 = *((_QWORD *)v7 + 6);
  *((_OWORD *)v8 + 1) = v17;
  *((_OWORD *)v8 + 2) = v18;
  *((_QWORD *)v8 + 6) = v19;
  *a3 = 0;
  if ( (unsigned int)_IsPermittedNewMenuExtension(pszStr1) )
  {
    v37 = 0LL;
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
    ShellNewFileTypeAndFTAFromStateRepository = TryGetShellNewFileTypeAndFTAFromStateRepository(
                                                  pszStr1,
                                                  &v35,
                                                  (struct Windows::Foundation::Collections::IPropertySet **)&v37);
    v21 = ShellNewFileTypeAndFTAFromStateRepository;
    if ( ShellNewFileTypeAndFTAFromStateRepository == -2147023728 )
    {
LABEL_7:
      v22 = v16;
LABEL_27:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
      return v22;
    }
    if ( ShellNewFileTypeAndFTAFromStateRepository < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x257,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)ShellNewFileTypeAndFTAFromStateRepository);
      v16 = v21;
      goto LABEL_7;
    }
    if ( v35 )
    {
      v23 = v37;
      if ( v37 )
      {
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        PathFromFileTypeAssociation = LookupStringFromPropertySet(v23, L"@ShellNewFileName", &string);
        v22 = PathFromFileTypeAssociation;
        if ( PathFromFileTypeAssociation < 0 )
        {
          v25 = 605LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v25,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)PathFromFileTypeAssociation);
LABEL_26:
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_27;
        }
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        PathFromFileTypeAssociation = ReadPathFromFileTypeAssociation(
                                        v35,
                                        StringRawBuffer,
                                        (unsigned __int16 *)a2 + 600,
                                        v27);
        v22 = PathFromFileTypeAssociation;
        if ( PathFromFileTypeAssociation < 0 )
        {
          v25 = 607LL;
          goto LABEL_14;
        }
        v34 = 0LL;
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        WindowsDeleteString(0LL);
        v34 = 0LL;
        if ( (int)LookupStringFromPropertySet(v23, L"@ShellNewDisplayName", &v34) < 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
          v39 = -1LL;
          v40 = -1LL;
          ItemTypeTextForNewFile = GetItemTypeTextForNewFile((PCWSTR)a2 + 600, &v38);
          v22 = ItemTypeTextForNewFile;
          if ( ItemTypeTextForNewFile < 0 )
          {
            v30 = 630LL;
            goto LABEL_25;
          }
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
          v39 = -1LL;
          v40 = -1LL;
          v28 = WindowsGetStringRawBuffer(v34, 0LL);
          ItemTypeTextForNewFile = TryDisplayNameAsResource(v35, v28, &v38);
          v22 = ItemTypeTextForNewFile;
          if ( ItemTypeTextForNewFile < 0 )
          {
            v30 = 617LL;
LABEL_25:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)v30,
              (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
              (const char *)(unsigned int)ItemTypeTextForNewFile);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
            WindowsDeleteString(v34);
            v34 = 0LL;
            goto LABEL_26;
          }
          if ( !v38 )
          {
            v31 = WindowsGetStringRawBuffer(v34, 0LL);
            ItemTypeTextForNewFile = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                       (__int64)&v38,
                                       (__int64)v31,
                                       0xFFFFFFFFFFFFFFFFuLL);
            v22 = ItemTypeTextForNewFile;
            if ( ItemTypeTextForNewFile < 0 )
            {
              v30 = 622LL;
              goto LABEL_25;
            }
          }
        }
        ItemTypeTextForNewFile = StringCchCopyW((char *)a2 + 32, 64LL, (char *)v38);
        v22 = ItemTypeTextForNewFile;
        if ( ItemTypeTextForNewFile < 0 )
        {
          v30 = 633LL;
          goto LABEL_25;
        }
        *a3 = 1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
        WindowsDeleteString(v34);
        v34 = 0LL;
        WindowsDeleteString(string);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
  }
  return 0LL;
}
