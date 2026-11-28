/*
 * XREFs of ?FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z @ 0x180058788
 * Callers:
 *     FormatApplicationUserModelId @ 0x180058780 (FormatApplicationUserModelId.c)
 *     ?ApplicationUserModelIdFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800CE9EC (-ApplicationUserModelIdFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 *     VerifyPackageRelativeApplicationId @ 0x1800D17C0 (VerifyPackageRelativeApplicationId.c)
 * Callees:
 *     ?FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180046584 (-FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ?FormatPackageRelativeApplicationId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180049B94 (-FormatPackageRelativeApplicationId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x18004EECC (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     ?FormatPublisherId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x1800588F4 (-FormatPublisherId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall ARI::Internal::FormatApplicationUserModelId(
        ARI::Internal *this,
        ReservedForLocalUse *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  __int16 v8; // ax
  const unsigned __int16 *v9; // rdx
  int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  __int64 v13; // rax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  int v16; // esi
  __int64 v17; // rbx
  __int64 result; // rax
  unsigned __int16 *v19[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD Src[3]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h]

  if ( !this || !a2 || !a3 || *(_DWORD *)a3 && !a4 )
    return 87LL;
  v8 = *(_WORD *)this - 68;
  LODWORD(v19[0]) = 0;
  if ( (v8 & 0xFFDF) != 0
    || !Common::String::CaseInsensitiveEquals((const unsigned __int16 *)this, L"DefaultBrowser_NOPUBLISHERID") )
  {
    if ( !ReservedForLocalUse::FormatNameFromMoniker(
            this,
            (const unsigned __int16 *)a2,
            (unsigned __int16 *)v19,
            (unsigned int *)Src) )
      return 87LL;
    v10 = (int)v19[0];
    if ( *((_WORD *)this + LODWORD(v19[0])) != 95 )
      return 87LL;
    *((_WORD *)Src + LODWORD(v19[0])) = 95;
    v11 = v10 + 1;
    if ( !ReservedForLocalUse::FormatPublisherId(
            (ARI::Internal *)((char *)this + 2 * v11),
            v9,
            (unsigned int)v19,
            (unsigned int *)((char *)Src + 2 * v11),
            v19[0]) )
      return 87LL;
    v12 = LODWORD(v19[0]) + v11;
  }
  else
  {
    v12 = 28;
    Src[0] = *(_OWORD *)L"DefaultBrowser_NOPUBLISHERID";
    Src[1] = *(_OWORD *)L"rowser_NOPUBLISHERID";
    Src[2] = *(_OWORD *)L"OPUBLISHERID";
    v21 = *(_QWORD *)L"ERID";
  }
  v13 = v12;
  v14 = v12 + 1;
  *((_WORD *)Src + v13) = 33;
  if ( !ReservedForLocalUse::FormatPackageRelativeApplicationId(
          (wchar_t *)a2,
          (const unsigned __int16 *)a2,
          v19,
          (char *)Src + 2 * v14) )
    return 87LL;
  v15 = v14 + LODWORD(v19[0]);
  v16 = v15 + 1;
  if ( *(_DWORD *)a3 < (unsigned int)(v15 + 1) )
  {
    *(_DWORD *)a3 = v16;
    return 122LL;
  }
  else
  {
    v17 = 2 * v15;
    memcpy_0(a4, Src, 2 * v15);
    *(_WORD *)((char *)a4 + v17) = 0;
    result = 0LL;
    *(_DWORD *)a3 = v16;
  }
  return result;
}
