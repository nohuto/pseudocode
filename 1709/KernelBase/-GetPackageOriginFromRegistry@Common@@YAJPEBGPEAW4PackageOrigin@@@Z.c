/*
 * XREFs of ?GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z @ 0x18004F648
 * Callers:
 *     GetStagedPackageOrigin @ 0x18004F710 (GetStagedPackageOrigin.c)
 * Callees:
 *     IsSideloadingEnabled @ 0x180007D30 (IsSideloadingEnabled.c)
 *     ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x18004EEF8 (-GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsDeveloperModeEnabled @ 0x18006E920 (IsDeveloperModeEnabled.c)
 */

__int64 __fastcall Common::GetPackageOriginFromRegistry(
        Common *this,
        unsigned __int16 *a2,
        enum PackageOrigin *a3,
        unsigned int a4)
{
  int PackageSignatureOriginFromRegistry; // ebx
  __int64 v7; // rdx
  signed int v8; // eax
  __int64 v9; // rdx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  int v12; // [rsp+40h] [rbp+20h] BYREF
  int v13; // [rsp+48h] [rbp+28h] BYREF

  v12 = 0;
  PackageSignatureOriginFromRegistry = Common::GetPackageSignatureOriginFromRegistry(
                                         this,
                                         (BYTE *)&v12,
                                         (enum _tagWS_APPX_SIGNATURE_ORIGIN *)a3,
                                         a4);
  if ( PackageSignatureOriginFromRegistry < 0 )
  {
    v7 = 191LL;
    goto LABEL_12;
  }
  switch ( v12 )
  {
    case 0:
      v13 = 0;
      v8 = IsDeveloperModeEnabled(&v13);
      PackageSignatureOriginFromRegistry = v8;
      if ( v8 >= 0 )
      {
        if ( v13 )
          *(_DWORD *)a2 = 4;
        goto LABEL_7;
      }
      v9 = 142LL;
      goto LABEL_26;
    case 1:
      v13 = 0;
      v8 = IsDeveloperModeEnabled(&v13);
      PackageSignatureOriginFromRegistry = v8;
      if ( v8 < 0 )
      {
        v9 = 152LL;
      }
      else
      {
        if ( v13 )
        {
          *(_DWORD *)a2 = 5;
          goto LABEL_7;
        }
        v13 = 0;
        v8 = IsSideloadingEnabled(&v13);
        PackageSignatureOriginFromRegistry = v8;
        if ( v8 >= 0 )
        {
          if ( !v13 )
            goto LABEL_7;
          goto LABEL_18;
        }
        v9 = 160LL;
      }
LABEL_26:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (unsigned int)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
        (const char *)(unsigned int)v8,
        savedregs);
      goto LABEL_8;
    case 2:
      *(_DWORD *)a2 = 3;
      goto LABEL_7;
  }
  if ( v12 != 3 )
  {
    if ( v12 != 4 )
      goto LABEL_7;
LABEL_18:
    *(_DWORD *)a2 = 6;
    goto LABEL_7;
  }
  *(_DWORD *)a2 = 2;
LABEL_7:
  PackageSignatureOriginFromRegistry = 0;
LABEL_8:
  if ( PackageSignatureOriginFromRegistry >= 0 )
    return 0LL;
  v7 = 194LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v7,
    (unsigned int)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
    (const char *)(unsigned int)PackageSignatureOriginFromRegistry,
    savedregs);
  return (unsigned int)PackageSignatureOriginFromRegistry;
}
