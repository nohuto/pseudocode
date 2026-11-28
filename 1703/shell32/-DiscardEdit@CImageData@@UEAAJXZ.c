/*
 * XREFs of ?DiscardEdit@CImageData@@UEAAJXZ @ 0x180276620
 * Callers:
 *     ?NextPage@CImageData@@UEAAJXZ @ 0x180276C50 (-NextPage@CImageData@@UEAAJXZ.c)
 *     ?PrevPage@CImageData@@UEAAJXZ @ 0x180276C90 (-PrevPage@CImageData@@UEAAJXZ.c)
 *     ?ReplaceFrame@CImageData@@UEAAJPEAVImage@Gdiplus@@@Z @ 0x180276D40 (-ReplaceFrame@CImageData@@UEAAJPEAVImage@Gdiplus@@@Z.c)
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x180276F30 (-Save@CImageData@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180276F80 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 *     ?SelectPage@CImageData@@UEAAJK@Z @ 0x1802773D0 (-SelectPage@CImageData@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageData::DiscardEdit(CImageData *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
  if ( v2 )
  {
    (**v2)(v2, 1LL);
    *((_QWORD *)this + 14) = 0LL;
  }
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  return 0LL;
}
