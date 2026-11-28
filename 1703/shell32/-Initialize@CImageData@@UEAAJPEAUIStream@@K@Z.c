/*
 * XREFs of ?Initialize@CImageData@@UEAAJPEAUIStream@@K@Z @ 0x180006140
 * Callers:
 *     ?Load@CImageData@@UEAAJPEAUIStream@@@Z @ 0x180006130 (-Load@CImageData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z @ 0x18002C86C (-_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CImageData::Initialize(CImageData *this, IUnknown *a2)
{
  IUnknown **v4; // rax
  struct CDecodeStream *v5; // rbx

  if ( *((_DWORD *)this + 14) )
    return 2147680512LL;
  v4 = (IUnknown **)DirectUI::HAllocAndZero((DirectUI *)0x238, (unsigned __int64)a2);
  v5 = (struct CDecodeStream *)v4;
  if ( v4 )
  {
    *v4 = (IUnknown *)&CDecodeStream::`vftable';
    v4[2] = (IUnknown *)((char *)this - 24);
    *((_DWORD *)v4 + 6) = 1;
    *((_DWORD *)v4 + 140) = 1;
    IUnknown_Set(v4 + 1, a2);
  }
  else
  {
    v5 = 0LL;
  }
  return CImageData::_SetDecodeStream((CImageData *)((char *)this - 24), v5);
}
