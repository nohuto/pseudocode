/*
 * XREFs of ?_SuspendStream@CImageData@@AEAAJXZ @ 0x180048D74
 * Callers:
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x18000CA60 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180048B20 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x180254450 (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x180321A80 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x18032247C (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Suspend@CDecodeStream@@QEAAJXZ @ 0x180049218 (-Suspend@CDecodeStream@@QEAAJXZ.c)
 */

__int64 __fastcall CImageData::_SuspendStream(CImageData *this)
{
  CDecodeStream *v1; // rcx
  __int64 result; // rax

  v1 = (CDecodeStream *)*((_QWORD *)this + 9);
  result = 0LL;
  if ( v1 )
    return CDecodeStream::Suspend(v1);
  return result;
}
