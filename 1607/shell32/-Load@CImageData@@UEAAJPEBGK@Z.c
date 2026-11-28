/*
 * XREFs of ?Load@CImageData@@UEAAJPEBGK@Z @ 0x180048DA0
 * Callers:
 *     ?CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z @ 0x18004A4F0 (-CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z.c)
 * Callees:
 *     ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z @ 0x180048F40 (-_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CImageData::Load(CImageData *this, const unsigned __int16 *a2)
{
  unsigned __int16 *v4; // rax
  struct CDecodeStream *v5; // rbx

  if ( *((_DWORD *)this + 18) )
    return 2147680512LL;
  if ( !*a2 )
    return 2147942487LL;
  v4 = (unsigned __int16 *)DirectUI::HAllocAndZero((DirectUI *)0x238, (unsigned __int64)a2);
  v5 = (struct CDecodeStream *)v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *(_QWORD *)v4 = &CDecodeStream::`vftable';
    *((_QWORD *)v4 + 2) = (char *)this - 8;
    *((_DWORD *)v4 + 6) = 1;
    *((_DWORD *)v4 + 140) = 1;
    StringCchCopyW(v4 + 20, 0x104uLL, a2);
  }
  else
  {
    v5 = 0LL;
  }
  return CImageData::_SetDecodeStream((CImageData *)((char *)this - 8), v5);
}
