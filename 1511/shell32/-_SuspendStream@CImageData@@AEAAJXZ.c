/*
 * XREFs of ?_SuspendStream@CImageData@@AEAAJXZ @ 0x1800262D8
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180026060 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x180026300 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x180215044 (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x18030C5C0 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x18030CFF4 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Suspend@CDecodeStream@@QEAAJXZ @ 0x180026AB0 (-Suspend@CDecodeStream@@QEAAJXZ.c)
 */

int __fastcall CImageData::_SuspendStream(CImageData *this)
{
  CDecodeStream *v1; // rcx
  int result; // eax

  v1 = (CDecodeStream *)*((_QWORD *)this + 9);
  result = 0;
  if ( v1 )
    return CDecodeStream::Suspend(v1);
  return result;
}
