/*
 * XREFs of EnumerateExtensionNames @ 0x1800781D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000DFD0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800199E4 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D248 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18001D3C8 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     GetExtensionRegPath @ 0x180078640 (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x180078788 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x1800788E4 (GetNormalizedExtensionCategory.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C9AE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall EnumerateExtensionNames(
        DWORD a1,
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
  PVOID v15; // rdi
  int v16; // eax
  unsigned int v17; // esi
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-50h]
  int v21; // [rsp+20h] [rbp-50h]
  HKEY hKey; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+38h] [rbp-38h] BYREF
  PVOID P; // [rsp+40h] [rbp-30h]
  int v25; // [rsp+48h] [rbp-28h]
  __int64 v26; // [rsp+50h] [rbp-20h] BYREF
  PVOID v27; // [rsp+58h] [rbp-18h]
  int v28; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  NormalizedExtensionCategory = (WCHAR *)GetNormalizedExtensionCategory(a4);
  if ( (unsigned int)ARI::Internal::VerifyPackageFullName(this, v10) )
  {
    v19 = 427LL;
LABEL_23:
    v12 = -2147024809;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v12,
      v20);
    return v12;
  }
  if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
  {
    v19 = 428LL;
    goto LABEL_23;
  }
  if ( !(_DWORD)a5 )
  {
    v19 = 429LL;
    goto LABEL_23;
  }
  if ( !a6 )
  {
    v12 = -2147467261;
    v19 = 430LL;
    goto LABEL_25;
  }
  v28 = 0;
  v26 = 0LL;
  v27 = 0LL;
  ExtensionRegPath = GetExtensionRegPath((unsigned __int16 *)this, a3, NormalizedExtensionCategory, 0LL, (__int64)&v26);
  v12 = ExtensionRegPath;
  if ( ExtensionRegPath < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1B1,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath,
      v21);
  }
  else
  {
    hKey = 0LL;
    v13 = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)v27);
    v12 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1B4,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
        (const char *)(unsigned int)v13,
        v21);
    }
    else
    {
      v25 = 0;
      v23 = 0LL;
      P = 0LL;
      v12 = Common::RegistryKey::EnumKey(&hKey, a1, (struct Common::StringBuffer *)&v23, v14);
      if ( (int)(v12 + 0x80000000) < 0 || v12 == -2147024637 )
      {
        v15 = P;
        if ( (v12 & 0x80000000) == 0 )
        {
          v16 = StringCchCopyW((char *)a6, (unsigned int)a5, (char *)P);
          v17 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x1BD,
              (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)(unsigned int)v16,
              v21);
            v12 = v17;
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B9,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)v12,
          v21);
        v15 = P;
      }
      if ( v15 )
        Common::GlobalHeap::Free(v15);
    }
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
  }
  if ( v27 )
    Common::GlobalHeap::Free(v27);
  return v12;
}
