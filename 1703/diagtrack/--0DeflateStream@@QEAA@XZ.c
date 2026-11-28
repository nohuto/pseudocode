/*
 * XREFs of ??0DeflateStream@@QEAA@XZ @ 0x18001F374
 * Callers:
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x18001EA98 (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 *     ??$make_unique@VDeflateStream@@$$V@std@@YA?AV?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@0@XZ @ 0x180074A40 (--$make_unique@VDeflateStream@@$$V@std@@YA-AV-$unique_ptr@VDeflateStream@@U-$default_delete@VDef.c)
 * Callees:
 *     deflateInit2_ @ 0x18006370C (deflateInit2_.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset @ 0x180079ADE (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
DeflateStream *__fastcall DeflateStream::DeflateStream(DeflateStream *this)
{
  int v3; // [rsp+20h] [rbp-88h]
  _OWORD v4[6]; // [rsp+48h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_BYTE *)this + 112) = 0;
  memset(v4, 0, 0x58uLL);
  *(_OWORD *)this = v4[0];
  *((_OWORD *)this + 1) = v4[1];
  *((_OWORD *)this + 2) = v4[2];
  *((_OWORD *)this + 3) = v4[3];
  *((_OWORD *)this + 4) = v4[4];
  *((_QWORD *)this + 10) = *(_QWORD *)&v4[5];
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  if ( (unsigned int)deflateInit2_(this) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147500037LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x29,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\DeflateStream.h",
      (const char *)0x80004005LL,
      v3);
    JUMPOUT(0x1800A1720LL);
  }
  return this;
}
