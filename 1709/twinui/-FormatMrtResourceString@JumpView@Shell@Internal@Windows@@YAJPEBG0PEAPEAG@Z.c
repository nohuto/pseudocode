/*
 * XREFs of ?FormatMrtResourceString@JumpView@Shell@Internal@Windows@@YAJPEBG0PEAPEAG@Z @ 0x18001BB90
 * Callers:
 *     ?Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x18001AAD0 (-Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x18001B364 (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::JumpView::FormatMrtResourceString(
        const wchar_t *resourceString,
        const wchar_t *packageFullName,
        wchar_t **formattedMrtResourceString)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  wchar_t *pszStringData; // rax
  wchar_t *v10; // rax
  HRESULT v11; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > preparedString; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *formattedMrtResourceString = 0LL;
  memset(&preparedString, 0, sizeof(preparedString));
  if ( resourceString )
  {
    if ( CompareStringOrdinal(resourceString, 12, Windows::Internal::Shell::JumpView::c_msResourcePrefix, 12, 1) == 2
      && packageFullName )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &preparedString,
              L"@{%s?%s}",
              packageFullName,
              resourceString);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x89u,
          "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
          v11);
        goto LABEL_5;
      }
    }
    else
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &preparedString,
             resourceString,
             0xFFFFFFFFFFFFFFFFuLL);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x8Du,
          "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
          v6);
        goto LABEL_5;
      }
    }
    goto LABEL_4;
  }
  if ( !is_mul_ok(1uLL, 2uLL) )
  {
    v7 = -2147024362;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x85u,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      v7);
    goto LABEL_5;
  }
  v10 = (wchar_t *)CoTaskMemAlloc(2uLL);
  if ( !v10 )
  {
    v7 = -2147024882;
    goto LABEL_11;
  }
  preparedString._cchStringDataCapacity = 1LL;
  preparedString._pszStringData = v10;
  *v10 = 0;
  *v10 = 0;
  preparedString._cchStringData = 0LL;
LABEL_4:
  pszStringData = preparedString._pszStringData;
  memset(&preparedString, 0, sizeof(preparedString));
  *formattedMrtResourceString = pszStringData;
  v7 = 0;
LABEL_5:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&preparedString);
  return v7;
}
