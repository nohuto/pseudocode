/*
 * XREFs of ?FormatMrtResourceString@JumpView@Shell@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x1802DB1E8
 * Callers:
 *     ?Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x180013680 (-Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x1802D9FFC (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAA.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::JumpView::FormatMrtResourceString(
        const wchar_t *resourceString,
        const wchar_t *packageFullName,
        wchar_t **formattedMrtResourceString)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  wchar_t *pszStringData; // rcx
  HRESULT v9; // eax
  unsigned int v10; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > preparedString; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *formattedMrtResourceString = 0LL;
  memset(&preparedString, 0, sizeof(preparedString));
  if ( resourceString )
  {
    if ( CompareStringOrdinal(resourceString, 12, Windows::Internal::Shell::JumpView::c_msResourcePrefix, 12, 1) == 2
      && packageFullName )
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             &preparedString,
             L"@{%s?%s}",
             packageFullName,
             resourceString);
      v7 = v9;
      if ( v9 < 0 )
      {
        v10 = 137;
LABEL_11:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v10,
          "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
          v9);
        goto LABEL_14;
      }
    }
    else
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &preparedString,
             resourceString,
             0xFFFFFFFFFFFFFFFFuLL);
      v7 = v9;
      if ( v9 < 0 )
      {
        v10 = 141;
        goto LABEL_11;
      }
    }
    pszStringData = preparedString._pszStringData;
    goto LABEL_13;
  }
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         &preparedString,
         0LL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    pszStringData = preparedString._pszStringData;
    *preparedString._pszStringData = 0;
    preparedString._cchStringData = 0LL;
LABEL_13:
    memset(&preparedString, 0, sizeof(preparedString));
    *formattedMrtResourceString = pszStringData;
    v7 = 0;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x85u,
    "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    v6);
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&preparedString);
  return v7;
}
