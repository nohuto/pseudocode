/*
 * XREFs of EnumerateExtensionNames @ 0x180009500
 * Callers:
 *     <none>
 * Callees:
 *     GetExtensionRegPath @ 0x180009670 (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x1800097B4 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x180009864 (GetNormalizedExtensionCategory.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004A050 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18004D978 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18004D9F0 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800510F8 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall EnumerateExtensionNames(
        unsigned int a1,
        ARI::Internal *this,
        unsigned __int16 *a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int16 *a6)
{
  WCHAR *NormalizedExtensionCategory; // rbx
  const unsigned __int16 *v10; // rdx
  int ExtensionRegPath; // eax
  unsigned int v12; // ebx
  int v13; // eax
  struct _FILETIME *v14; // r9
  int v16; // eax
  PVOID v17; // rdi
  int v18; // eax
  unsigned int v19; // esi
  __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-50h]
  int v22; // [rsp+20h] [rbp-50h]
  HKEY hKey; // [rsp+30h] [rbp-40h] BYREF
  int v24[2]; // [rsp+38h] [rbp-38h] BYREF
  PVOID P; // [rsp+40h] [rbp-30h]
  int v26; // [rsp+48h] [rbp-28h]
  __int64 v27; // [rsp+50h] [rbp-20h] BYREF
  PVOID v28; // [rsp+58h] [rbp-18h]
  int v29; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  NormalizedExtensionCategory = (WCHAR *)GetNormalizedExtensionCategory(a4);
  if ( (unsigned int)ARI::Internal::VerifyPackageFullName(this, v10) )
  {
    v20 = 427LL;
LABEL_22:
    v12 = -2147024809;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v12,
      v21);
    return v12;
  }
  if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
  {
    v20 = 428LL;
    goto LABEL_22;
  }
  if ( !(_DWORD)a5 )
  {
    v20 = 429LL;
    goto LABEL_22;
  }
  if ( !a6 )
  {
    v12 = -2147467261;
    v20 = 430LL;
    goto LABEL_24;
  }
  v26 = 0;
  *(_QWORD *)v24 = 0LL;
  P = 0LL;
  ExtensionRegPath = GetExtensionRegPath((unsigned __int16 *)this, a3, NormalizedExtensionCategory, 0LL, (__int64)v24);
  v12 = ExtensionRegPath;
  if ( ExtensionRegPath < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1B1,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath,
      v22);
  }
  else
  {
    hKey = 0LL;
    v13 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)P, 0x20119u);
    v12 = v13;
    if ( v13 >= 0 )
    {
      v29 = 0;
      v27 = 0LL;
      v28 = 0LL;
      v16 = Common::RegistryKey::EnumKey((Common::RegistryKey *)&hKey, a1, (struct Common::StringBuffer *)&v27, v14);
      v17 = v28;
      v12 = v16;
      if ( v16 >= 0 )
      {
        v18 = StringCchCopyW(a6, (unsigned int)a5, (const unsigned __int16 *)v28);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1BD,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
            (const char *)(unsigned int)v18,
            v22);
          v12 = v19;
        }
      }
      else if ( v16 != -2147024637 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B9,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)(unsigned int)v16,
          v22);
      }
      if ( v17 )
        Common::GlobalHeap::Free(v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1B4,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)v13,
        v22);
    }
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
  }
  if ( P )
    Common::GlobalHeap::Free(P);
  return v12;
}
