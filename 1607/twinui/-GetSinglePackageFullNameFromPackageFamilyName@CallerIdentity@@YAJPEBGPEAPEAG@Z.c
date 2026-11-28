/*
 * XREFs of ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180590FD8
 * Callers:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x180150C9C (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x18057A004 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18015CE58 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18027FCB8 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
        PCWSTR packageFamilyName,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  int PackagesByPackageFamily; // eax
  bool v6; // sf
  int v7; // edi
  void *v8; // rcx
  void *v9; // rcx
  PWSTR *v10; // rbx
  int v11; // eax
  LONG v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  PWSTR v15; // r8
  unsigned __int64 v16; // r9
  WCHAR *buffer; // [rsp+20h] [rbp-20h]
  void *v19; // [rsp+30h] [rbp-10h] BYREF
  UINT32 count; // [rsp+88h] [rbp+48h] BYREF
  UINT32 bufferLength; // [rsp+90h] [rbp+50h] BYREF
  WCHAR *v22; // [rsp+98h] [rbp+58h] BYREF

  *a2 = 0LL;
  count = 0;
  bufferLength = 0;
  PackagesByPackageFamily = GetPackagesByPackageFamily(packageFamilyName, &count, 0LL, &bufferLength, 0LL);
  v6 = PackagesByPackageFamily < 0;
  if ( PackagesByPackageFamily > 0 )
  {
    PackagesByPackageFamily = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
    v6 = PackagesByPackageFamily < 0;
  }
  if ( v6 || count )
  {
    if ( PackagesByPackageFamily == -2147024774 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v22);
      v7 = _AllocArray<unsigned short,CTCoAllocPolicy>(v8, 1, bufferLength, (void **)&v22);
      if ( v7 >= 0 )
      {
        v10 = 0LL;
        if ( count == 1 )
        {
          v19 = 0LL;
          if ( is_mul_ok(1uLL, 8uLL) )
          {
            v11 = CTCoAllocPolicy::Alloc(v9, 1, 8uLL, &v19);
            v10 = (PWSTR *)v19;
            v7 = v11;
          }
          else
          {
            v7 = -2147024362;
          }
        }
        else
        {
          v7 = -2147418113;
        }
        if ( v7 >= 0 )
        {
          v12 = GetPackagesByPackageFamily(packageFamilyName, &count, v10, &bufferLength, v22);
          v7 = v12;
          if ( v12 > 0 )
            v7 = (unsigned __int16)v12 | 0x80070000;
          if ( v7 >= 0 )
          {
            v15 = *v10;
            v16 = -1LL;
            do
              ++v16;
            while ( v15[v16] );
            v7 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, (const unsigned __int16 *)v15, v16, (__int64)buffer, a2);
          }
        }
        CoTaskMemFree(v10);
      }
      CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&v22);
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
  return (unsigned int)v7;
}
