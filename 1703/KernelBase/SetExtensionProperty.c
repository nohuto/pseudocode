/*
 * XREFs of SetExtensionProperty @ 0x180078360
 * Callers:
 *     SetProtocolProperty @ 0x180077E50 (SetProtocolProperty.c)
 * Callees:
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800199E4 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18001D2C0 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x18001D348 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     GetExtensionRegPath @ 0x180078640 (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x180078788 (VerifyExtension.c)
 *     ?VerifyApplicationUserModelId@Internal@ARI@@YAJPEBG@Z @ 0x1800788A8 (-VerifyApplicationUserModelId@Internal@ARI@@YAJPEBG@Z.c)
 *     GetNormalizedExtensionCategory @ 0x1800788E4 (GetNormalizedExtensionCategory.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C9AE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SetExtensionProperty(
        ARI::Internal *this,
        ARI::Internal *a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6)
{
  WCHAR *NormalizedExtensionCategory; // r15
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rdx
  int ExtensionRegPath; // eax
  unsigned int v13; // ebx
  int v14; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-40h]
  int v19; // [rsp+20h] [rbp-40h]
  HKEY hKey; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v21[2]; // [rsp+48h] [rbp-18h] BYREF
  PVOID P; // [rsp+50h] [rbp-10h]
  int v23; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  NormalizedExtensionCategory = (WCHAR *)GetNormalizedExtensionCategory(a3);
  if ( (unsigned int)ARI::Internal::VerifyPackageFullName(this, v10) )
  {
    v16 = 218LL;
LABEL_20:
    v13 = -2147024809;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v13,
      v18);
    return v13;
  }
  if ( (unsigned int)ARI::Internal::VerifyApplicationUserModelId(a2, v11) )
  {
    v16 = 219LL;
    goto LABEL_20;
  }
  if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
  {
    v16 = 220LL;
    goto LABEL_20;
  }
  if ( !a4 )
  {
    v13 = -2147467261;
    v16 = 221LL;
    goto LABEL_22;
  }
  if ( !*a4 )
  {
    v16 = 222LL;
    goto LABEL_20;
  }
  if ( !a5 )
  {
    v13 = -2147467261;
    v16 = 223LL;
    goto LABEL_22;
  }
  if ( !*a5 )
  {
    v16 = 224LL;
    goto LABEL_20;
  }
  if ( !a6 )
  {
    v13 = -2147467261;
    v16 = 225LL;
    goto LABEL_22;
  }
  v23 = 0;
  *(_QWORD *)v21 = 0LL;
  P = 0LL;
  ExtensionRegPath = GetExtensionRegPath(
                       (unsigned __int16 *)this,
                       (unsigned __int16 *)a2,
                       NormalizedExtensionCategory,
                       a4,
                       (__int64)v21);
  v13 = ExtensionRegPath;
  if ( ExtensionRegPath >= 0 )
  {
    hKey = 0LL;
    v14 = Common::RegistryKey::Create(&hKey, HKEY_LOCAL_MACHINE, (const unsigned __int16 *)P);
    v13 = v14;
    if ( v14 < 0 )
    {
      v17 = 231LL;
    }
    else
    {
      v14 = Common::RegistryKey::SetStringValue(&hKey, a5, (const BYTE *)a6);
      v13 = v14;
      if ( v14 >= 0 )
      {
        v13 = 0;
        goto LABEL_13;
      }
      v17 = 232LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v17,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v14,
      v19);
LABEL_13:
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xE4,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
    (const char *)(unsigned int)ExtensionRegPath,
    v19);
LABEL_15:
  if ( P )
    Common::GlobalHeap::Free(P);
  return v13;
}
