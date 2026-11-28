/*
 * XREFs of ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18052CF8C
 * Callers:
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1804097AC (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertySt.c)
 *     ?ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z @ 0x180417294 (-ConvertMSUriToFileUri@@YAJPEAUIPropertyStore@@PEAUIUri@@PEAGPEAPEAU2@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180108940 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
        PCWSTR packageFamilyName,
        char **a2,
        unsigned __int16 **a3)
{
  int PackagesByPackageFamily; // eax
  void *v6; // rcx
  bool v7; // sf
  int v8; // esi
  int v9; // eax
  void *v10; // rcx
  WCHAR *v11; // rdi
  WCHAR *v12; // rbx
  int v13; // eax
  LONG v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  const WCHAR *v17; // r8
  unsigned __int64 v18; // r9
  WCHAR *buffer; // [rsp+20h] [rbp-20h]
  UINT32 count; // [rsp+30h] [rbp-10h] BYREF
  UINT32 bufferLength; // [rsp+34h] [rbp-Ch] BYREF
  WCHAR *v23; // [rsp+38h] [rbp-8h] BYREF

  *a2 = 0LL;
  count = 0;
  bufferLength = 0;
  PackagesByPackageFamily = GetPackagesByPackageFamily(packageFamilyName, &count, 0LL, &bufferLength, 0LL);
  v7 = PackagesByPackageFamily < 0;
  if ( PackagesByPackageFamily > 0 )
  {
    PackagesByPackageFamily = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
    v7 = PackagesByPackageFamily < 0;
  }
  if ( v7 || count )
  {
    if ( PackagesByPackageFamily == -2147024774 )
    {
      v23 = 0LL;
      v9 = _AllocArray<unsigned short,CTCoAllocPolicy>(v6, 1u, bufferLength, (void **)&v23);
      v11 = v23;
      v8 = v9;
      if ( v9 >= 0 )
      {
        v12 = 0LL;
        if ( count == 1 )
        {
          v23 = 0LL;
          if ( is_mul_ok(1uLL, 8uLL) )
          {
            v13 = CTCoAllocPolicy::Alloc(v10, 1, 8uLL, (void **)&v23);
            v12 = v23;
            v8 = v13;
          }
          else
          {
            v8 = -2147024362;
          }
        }
        else
        {
          v8 = -2147418113;
        }
        if ( v8 >= 0 )
        {
          v14 = GetPackagesByPackageFamily(packageFamilyName, &count, (PWSTR *)v12, &bufferLength, v11);
          v8 = v14;
          if ( v14 > 0 )
            v8 = (unsigned __int16)v14 | 0x80070000;
          if ( v8 >= 0 )
          {
            v17 = *(const WCHAR **)v12;
            v18 = -1LL;
            do
              ++v18;
            while ( v17[v18] );
            v8 = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, v17, v18, (__int64)buffer, a2);
          }
        }
        CoTaskMemFree(v12);
      }
      CoTaskMemFree(v11);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v8;
}
