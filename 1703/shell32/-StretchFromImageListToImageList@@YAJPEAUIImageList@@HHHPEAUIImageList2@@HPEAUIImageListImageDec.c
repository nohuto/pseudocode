/*
 * XREFs of ?StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDecorator@@@Z @ 0x1802543B4
 * Callers:
 *     ?ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z @ 0x180252D10 (-ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z.c)
 *     ?ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x180252F60 (-ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
  __int64 v9; // rcx
  unsigned int v10; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &Shell32_DefView_HighQualityStretch_Start);
  v10 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, struct IImageList *, _QWORD, struct IImageListImageDecorator *, _DWORD))a5->lpVtbl->ReplaceFromImageList)(
          a5,
          a6,
          a1,
          a2,
          a7,
          0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v9, &Shell32_DefView_HighQualityStretch_Stop);
  return v10;
}
