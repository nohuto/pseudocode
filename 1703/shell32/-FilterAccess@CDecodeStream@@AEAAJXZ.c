/*
 * XREFs of ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x18002CEF0
 * Callers:
 *     ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x18002CC70 (-Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?Clone@CDecodeStream@@UEAAJPEAPEAUIStream@@@Z @ 0x1802763F0 (-Clone@CDecodeStream@@UEAAJPEAPEAUIStream@@@Z.c)
 *     ?Commit@CDecodeStream@@UEAAJK@Z @ 0x1802764F0 (-Commit@CDecodeStream@@UEAAJK@Z.c)
 *     ?CopyTo@CDecodeStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x180276530 (-CopyTo@CDecodeStream@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z.c)
 *     ?LockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x180276B90 (-LockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Revert@CDecodeStream@@UEAAJXZ @ 0x180276D70 (-Revert@CDecodeStream@@UEAAJXZ.c)
 *     ?SetSize@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x180277440 (-SetSize@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@@Z.c)
 *     ?UnlockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x180277480 (-UnlockRegion@CDecodeStream@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Write@CDecodeStream@@UEAAJPEBXKPEAK@Z @ 0x1802774E0 (-Write@CDecodeStream@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ?QueryAbort@CImageData@@SAHPEAX@Z @ 0x18002CF30 (-QueryAbort@CImageData@@SAHPEAX@Z.c)
 */

__int64 __fastcall CDecodeStream::FilterAccess(CDecodeStream *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 && (unsigned int)CImageData::QueryAbort(v2) )
    return 2147500036LL;
  else
    return CDecodeStream::Resume(this, 0);
}
