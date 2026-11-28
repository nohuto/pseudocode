/*
 * XREFs of ?StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDecorator@@@Z @ 0x18029EBB0
 * Callers:
 *     ?ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z @ 0x18029D0D0 (-ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z.c)
 *     ?ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x18029D380 (-ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall StretchFromImageListToImageList(
        struct IImageList *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        struct IImageList2 *a5,
        unsigned int a6,
        struct IImageListImageDecorator *a7)
{
  unsigned int v9; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_HighQualityStretch_Start);
  v9 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, struct IImageList *, _QWORD, struct IImageListImageDecorator *, _DWORD))a5->lpVtbl->ReplaceFromImageList)(
         a5,
         a6,
         a1,
         a2,
         a7,
         0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_HighQualityStretch_Stop);
  return v9;
}
