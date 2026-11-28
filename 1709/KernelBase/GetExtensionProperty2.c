/*
 * XREFs of GetExtensionProperty2 @ 0x1800D1140
 * Callers:
 *     <none>
 * Callees:
 *     GetExtensionRegPath @ 0x180009670 (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x1800097B4 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x180009864 (GetNormalizedExtensionCategory.c)
 *     RegGetValueW @ 0x18003E960 (RegGetValueW.c)
 *     ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800510F8 (-VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?VerifyApplicationUserModelId@Internal@ARI@@YAJPEBG@Z @ 0x18007C5F8 (-VerifyApplicationUserModelId@Internal@ARI@@YAJPEBG@Z.c)
 */

__int64 __fastcall GetExtensionProperty2(
        ARI::Internal *this,
        ARI::Internal *a2,
        const WCHAR *a3,
        unsigned __int16 *a4,
        LPCWSTR lpValue,
        int a6,
        PVOID pvData,
        DWORD *a8)
{
  WCHAR *NormalizedExtensionCategory; // r12
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // rdx
  __int64 v14; // rdx
  unsigned int v15; // ebx
  int ExtensionRegPath; // eax
  unsigned int ValueW; // eax
  DWORD pcbData; // [rsp+40h] [rbp-20h] BYREF
  DWORD v20[2]; // [rsp+48h] [rbp-18h] BYREF
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-10h]
  int v22; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  NormalizedExtensionCategory = (WCHAR *)GetNormalizedExtensionCategory(a3);
  if ( (unsigned int)ARI::Internal::VerifyPackageFullName(this, v12) )
  {
    v14 = 289LL;
LABEL_3:
    v15 = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v15);
    return v15;
  }
  if ( (unsigned int)ARI::Internal::VerifyApplicationUserModelId(a2, v13) )
  {
    v14 = 290LL;
    goto LABEL_3;
  }
  if ( !VerifyExtension(NormalizedExtensionCategory, (__int64)a4) )
  {
    v14 = 291LL;
    goto LABEL_3;
  }
  if ( !a4 )
  {
    v15 = -2147467261;
    v14 = 292LL;
    goto LABEL_4;
  }
  if ( !*a4 )
  {
    v14 = 293LL;
    goto LABEL_3;
  }
  if ( !lpValue )
  {
    v15 = -2147467261;
    v14 = 294LL;
    goto LABEL_4;
  }
  if ( !*lpValue )
  {
    v14 = 295LL;
    goto LABEL_3;
  }
  if ( !pvData )
  {
    if ( !a6 )
      goto LABEL_19;
LABEL_22:
    v14 = 296LL;
    goto LABEL_3;
  }
  if ( !a6 )
    goto LABEL_22;
LABEL_19:
  v22 = 0;
  *(_QWORD *)v20 = 0LL;
  lpSubKey = 0LL;
  ExtensionRegPath = GetExtensionRegPath(
                       (unsigned __int16 *)this,
                       (unsigned __int16 *)a2,
                       NormalizedExtensionCategory,
                       a4,
                       v20);
  v15 = ExtensionRegPath;
  if ( ExtensionRegPath >= 0 )
  {
    pcbData = 2 * a6;
    ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 2u, 0LL, pvData, &pcbData);
    if ( ValueW == 234 )
    {
      if ( a8 )
        *a8 = pcbData >> 1;
      v15 = -2147024662;
    }
    else if ( ValueW )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x138,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
              (const char *)ValueW);
    }
    else
    {
      if ( a8 )
        *a8 = pcbData >> 1;
      v15 = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x12B,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)ExtensionRegPath);
  }
  if ( lpSubKey )
    Common::GlobalHeap::Free((PVOID)lpSubKey);
  return v15;
}
