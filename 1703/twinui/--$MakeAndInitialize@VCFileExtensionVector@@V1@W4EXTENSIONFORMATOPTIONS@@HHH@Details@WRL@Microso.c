/*
 * XREFs of ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJPEAPEAVCFileExtensionVector@@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x18044F504
 * Callers:
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x1804541F8 (-s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CFileExtensionVector@@QEAA@XZ @ 0x18044FEF8 (--0CFileExtensionVector@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ @ 0x18045244C (-InternalRelease@-$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@IEAAJXZ @ 0x180453D80 (-_Initialize@-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$Def.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
        CFileExtensionVector **ppvObject,
        EXTENSIONFORMATOPTIONS *arg1,
        unsigned int *arg2,
        unsigned int *arg3,
        unsigned int *arg4)
{
  unsigned int v5; // edi
  CFileExtensionVector *v10; // rax
  int v11; // eax
  unsigned int v13; // r14d
  CFileExtensionVector *v14; // rax
  CFileExtensionVector *v15; // rbx
  unsigned int v16; // r15d
  EXTENSIONFORMATOPTIONS v17; // r12d
  unsigned int v18; // ebp
  signed __int64 rawValue; // rax
  signed __int64 v20; // rtt
  Microsoft::WRL::ComPtr<CFileExtensionVector> object; // [rsp+60h] [rbp+8h] BYREF

  v5 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v10 = (CFileExtensionVector *)operator new(0x58uLL, &std::nothrow);
  if ( !v10 )
  {
    v11 = -2147024882;
LABEL_3:
    v5 = v11;
    goto LABEL_4;
  }
  CFileExtensionVector::CFileExtensionVector(v10);
  v13 = *arg3;
  v15 = v14;
  v16 = *arg2;
  v17 = *arg1;
  object.ptr_ = v14;
  v18 = *arg4;
  v11 = CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::_Initialize(v14);
  if ( v11 < 0 )
    goto LABEL_3;
  v15->_efo = v17;
  v15->_uEmbeddedNullResourceId = v16;
  v15->_uNoAllFilesResourceId = v13;
  v15->_uBadExtensionFormatId = v18;
  rawValue = v15->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    if ( (_DWORD)rawValue != 0x7FFFFFFF )
    {
      v20 = rawValue;
      rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v15->refCount_, rawValue + 1, rawValue);
      if ( v20 != rawValue )
        continue;
    }
    goto LABEL_12;
  }
  Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
LABEL_12:
  *ppvObject = v15;
LABEL_4:
  Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease(&object);
  return v5;
}
