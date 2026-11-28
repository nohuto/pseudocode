/*
 * XREFs of SetExtensionProperty @ 0x180009070
 * Callers:
 *     SetProtocolProperty @ 0x1800D2530 (SetProtocolProperty.c)
 * Callees:
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180009258 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x1800092E0 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     GetExtensionRegPath @ 0x180009670 (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x1800097B4 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x180009864 (GetNormalizedExtensionCategory.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800510F8 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?VerifyApplicationUserModelId@Internal@ARI@@YAJPEBG@Z @ 0x18007C5F8 (-VerifyApplicationUserModelId@Internal@ARI@@YAJPEBG@Z.c)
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
  unsigned int v15; // r9d
  __int64 v17; // rdx
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-40h]
  unsigned int v20; // [rsp+20h] [rbp-40h]
  int v21; // [rsp+20h] [rbp-40h]
  struct _SECURITY_ATTRIBUTES *v22; // [rsp+28h] [rbp-38h]
  unsigned int *v23; // [rsp+30h] [rbp-30h]
  HKEY hKey; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v25[2]; // [rsp+48h] [rbp-18h] BYREF
  PVOID P; // [rsp+50h] [rbp-10h]
  int v27; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  NormalizedExtensionCategory = (WCHAR *)GetNormalizedExtensionCategory(a3);
  if ( (unsigned int)ARI::Internal::VerifyPackageFullName(this, v10) )
  {
    v17 = 218LL;
LABEL_20:
    v13 = -2147024809;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v13,
      v19);
    return v13;
  }
  if ( (unsigned int)ARI::Internal::VerifyApplicationUserModelId(a2, v11) )
  {
    v17 = 219LL;
    goto LABEL_20;
  }
  if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
  {
    v17 = 220LL;
    goto LABEL_20;
  }
  if ( !a4 )
  {
    v13 = -2147467261;
    v17 = 221LL;
    goto LABEL_22;
  }
  if ( !*a4 )
  {
    v17 = 222LL;
    goto LABEL_20;
  }
  if ( !a5 )
  {
    v13 = -2147467261;
    v17 = 223LL;
    goto LABEL_22;
  }
  if ( !*a5 )
  {
    v17 = 224LL;
    goto LABEL_20;
  }
  if ( !a6 )
  {
    v13 = -2147467261;
    v17 = 225LL;
    goto LABEL_22;
  }
  v27 = 0;
  *(_QWORD *)v25 = 0LL;
  P = 0LL;
  ExtensionRegPath = GetExtensionRegPath(
                       (unsigned __int16 *)this,
                       (unsigned __int16 *)a2,
                       NormalizedExtensionCategory,
                       a4,
                       (__int64)v25);
  v13 = ExtensionRegPath;
  if ( ExtensionRegPath >= 0 )
  {
    hKey = 0LL;
    v14 = Common::RegistryKey::Create(
            (Common::RegistryKey *)&hKey,
            HKEY_LOCAL_MACHINE,
            (const unsigned __int16 *)P,
            0x20106u,
            v20,
            v22,
            v23);
    v13 = v14;
    if ( v14 < 0 )
    {
      v18 = 231LL;
    }
    else
    {
      v14 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&hKey, a5, a6, v15);
      v13 = v14;
      if ( v14 >= 0 )
      {
        v13 = 0;
        goto LABEL_13;
      }
      v18 = 232LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v18,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v14,
      v21);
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
    v20);
LABEL_15:
  if ( P )
    Common::GlobalHeap::Free(P);
  return v13;
}
