/*
 * XREFs of ??0InflateStream@@QEAA@XZ @ 0x18007B2F8
 * Callers:
 *     ??$make_unique@VInflateStream@@$$VX@std@@YA?AV?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@0@XZ @ 0x18007AEE4 (--$make_unique@VInflateStream@@$$VX@std@@YA-AV-$unique_ptr@VInflateStream@@U-$default_delete@VIn.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     inflateInit2_ @ 0x18014D6E4 (inflateInit2_.c)
 */

InflateStream *__fastcall InflateStream::InflateStream(InflateStream *this)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  _OWORD v8[6]; // [rsp+20h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  memset(v8, 0, 0x58uLL);
  v2 = v8[0];
  *((_BYTE *)this + 88) = 0;
  v3 = v8[1];
  *(_OWORD *)this = v2;
  v4 = v8[2];
  *((_OWORD *)this + 1) = v3;
  v5 = v8[3];
  *((_OWORD *)this + 2) = v4;
  v6 = v8[4];
  *((_OWORD *)this + 3) = v5;
  *(_QWORD *)&v5 = *(_QWORD *)&v8[5];
  *((_OWORD *)this + 4) = v6;
  *((_QWORD *)this + 10) = v5;
  if ( (unsigned int)inflateInit2_(this) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147500037LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      36LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\InflateStream.h",
      (const char *)0x80004005LL);
    __debugbreak();
  }
  return this;
}
