/*
 * XREFs of ?_GetDisplayedImage@CImageData@@AEAAJXZ @ 0x18030CC0C
 * Callers:
 *     ?NextFrame@CImageData@@UEAAJXZ @ 0x18030BFB0 (-NextFrame@CImageData@@UEAAJXZ.c)
 *     ?NextPage@CImageData@@UEAAJXZ @ 0x18030C020 (-NextPage@CImageData@@UEAAJXZ.c)
 *     ?PrevPage@CImageData@@UEAAJXZ @ 0x18030C070 (-PrevPage@CImageData@@UEAAJXZ.c)
 *     ?SelectPage@CImageData@@UEAAJK@Z @ 0x18030C820 (-SelectPage@CImageData@@UEAAJK@Z.c)
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1800264F8 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?SelectActiveFrame@Image@Gdiplus@@QEAA?AW4Status@2@PEBU_GUID@@I@Z @ 0x18030C7F0 (-SelectActiveFrame@Image@Gdiplus@@QEAA-AW4Status@2@PEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImageData::_GetDisplayedImage(CImageData *this)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = CImageData::_EnsureImage(this);
  if ( (int)result >= 0 )
    return (unsigned int)Gdiplus::Image::SelectActiveFrame(*(_QWORD *)(v2 + 104)) != 0 ? 0x80004005 : 0;
  return result;
}
