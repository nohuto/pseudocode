/*
 * XREFs of ?InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@@HW4IBIIL_FLAGS@@@Z @ 0x180301AFC
 * Callers:
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x180004AC0 (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InsertBitmapIntoImageList(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v11);
  if ( v8 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v7, &Shell32_DefView_HighQualityStretch_Start);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, _DWORD))(*(_QWORD *)a3 + 336LL))(
           a3,
           a4,
           v11,
           0LL,
           a2,
           0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v9, &Shell32_DefView_HighQualityStretch_Stop);
  }
  return (unsigned int)v8;
}
