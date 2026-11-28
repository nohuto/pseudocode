/*
 * XREFs of GetExtensionProperty @ 0x1800784C0
 * Callers:
 *     GetProtocolProperty @ 0x1800CCD10 (GetProtocolProperty.c)
 * Callees:
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800199E4 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001D190 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D248 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     GetExtensionRegPath @ 0x180078640 (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x180078788 (VerifyExtension.c)
 *     ?VerifyApplicationUserModelId@Internal@ARI@@YAJPEBG@Z @ 0x1800788A8 (-VerifyApplicationUserModelId@Internal@ARI@@YAJPEBG@Z.c)
 *     GetNormalizedExtensionCategory @ 0x1800788E4 (GetNormalizedExtensionCategory.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C9AE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetExtensionProperty(
        ARI::Internal *this,
        ARI::Internal *a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        unsigned __int16 *a7)
{
  WCHAR *NormalizedExtensionCategory; // r12
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // rdx
  int ExtensionRegPath; // eax
  unsigned int v14; // ebx
  int StringValue; // eax
  __int64 v16; // rdx
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-30h]
  int v20; // [rsp+20h] [rbp-30h]
  HKEY hKey; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h] BYREF
  PVOID P; // [rsp+40h] [rbp-10h]
  int v24; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  NormalizedExtensionCategory = (WCHAR *)GetNormalizedExtensionCategory(a3);
  if ( (unsigned int)ARI::Internal::VerifyPackageFullName(this, v11) )
  {
    v18 = 252LL;
LABEL_23:
    v14 = -2147024809;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v14,
      v19);
    return v14;
  }
  if ( (unsigned int)ARI::Internal::VerifyApplicationUserModelId(a2, v12) )
  {
    v18 = 253LL;
    goto LABEL_23;
  }
  if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
  {
    v18 = 254LL;
    goto LABEL_23;
  }
  if ( !a4 )
  {
    v14 = -2147467261;
    v18 = 255LL;
    goto LABEL_25;
  }
  if ( !*a4 )
  {
    v18 = 256LL;
    goto LABEL_23;
  }
  if ( !a5 )
  {
    v14 = -2147467261;
    v18 = 257LL;
    goto LABEL_25;
  }
  if ( !*a5 )
  {
    v18 = 258LL;
    goto LABEL_23;
  }
  if ( !a6 )
  {
    v18 = 259LL;
    goto LABEL_23;
  }
  if ( !a7 )
  {
    v14 = -2147467261;
    v18 = 260LL;
    goto LABEL_25;
  }
  v24 = 0;
  v22 = 0LL;
  P = 0LL;
  ExtensionRegPath = GetExtensionRegPath(
                       (unsigned __int16 *)this,
                       (unsigned __int16 *)a2,
                       NormalizedExtensionCategory,
                       a4,
                       (__int64)&v22);
  v14 = ExtensionRegPath;
  if ( ExtensionRegPath >= 0 )
  {
    hKey = 0LL;
    StringValue = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)P);
    v14 = StringValue;
    if ( StringValue < 0 )
    {
      v16 = 266LL;
    }
    else
    {
      StringValue = Common::RegistryKey::GetStringValue(&hKey, a5, a6, 0LL, a7);
      v14 = StringValue;
      if ( StringValue >= 0 )
      {
        v14 = 0;
LABEL_15:
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
        goto LABEL_17;
      }
      v16 = 268LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)StringValue,
      v20);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x107,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
    (const char *)(unsigned int)ExtensionRegPath,
    v20);
LABEL_17:
  if ( P )
    Common::GlobalHeap::Free(P);
  return v14;
}
