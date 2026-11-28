/*
 * XREFs of ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJPEAPEAVCFileExtensionVector@@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x1804143D4
 * Callers:
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x180419884 (-s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileExtensionVector@@QEAA@XZ @ 0x180414C98 (--0CFileExtensionVector@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ @ 0x180417068 (-InternalRelease@-$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@IEAAJXZ @ 0x180419458 (-_Initialize@-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$Def.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
        CFileExtensionVector **result,
        EXTENSIONFORMATOPTIONS *<args_0>,
        unsigned int *<args_1>,
        unsigned int *<args_2>,
        int *<args_3>)
{
  unsigned int v5; // edi
  CFileExtensionVector *v10; // rax
  CFileExtensionVector *v11; // rax
  CFileExtensionVector *v12; // rbx
  unsigned int v13; // r14d
  unsigned int v14; // r15d
  EXTENSIONFORMATOPTIONS v15; // r12d
  unsigned int v16; // ebp
  int v17; // eax
  signed __int64 rawValue; // rax
  signed __int64 v19; // rtt
  Microsoft::WRL::ComPtr<CFileExtensionVector> object; // [rsp+60h] [rbp+8h] BYREF

  v5 = 0;
  *result = 0LL;
  v10 = (CFileExtensionVector *)operator new(0x70uLL, &std::nothrow);
  if ( v10 )
  {
    CFileExtensionVector::CFileExtensionVector(v10);
    v12 = v11;
    v13 = *<args_2>;
    v14 = *<args_1>;
    v15 = *<args_0>;
    v16 = *<args_3>;
    object.ptr_ = v11;
    v17 = CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::_Initialize(v11);
    if ( v17 < 0 )
    {
      v5 = v17;
    }
    else
    {
      v12->_efo = v15;
      v12->_uEmbeddedNullResourceId = v14;
      v12->_uNoAllFilesResourceId = v13;
      v12->_uBadExtensionFormatId = v16;
      rawValue = v12->refCount_.rawValue;
      while ( rawValue >= 0 )
      {
        v19 = rawValue;
        rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v12->refCount_, rawValue + 1, rawValue);
        if ( v19 == rawValue )
          goto LABEL_9;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_9:
      *result = v12;
    }
    Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
