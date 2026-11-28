/*
 * XREFs of ??0DeflateStream@@QEAA@XZ @ 0x180043C34
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVAsimovConstantEventBuffer@23@XZ @ 0x180043FF0 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVAsimovConstantEventBuffer@23@XZ.c)
 *     ?ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180044868 (-ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     deflateInit2_ @ 0x18014C184 (deflateInit2_.c)
 */

// Hidden C++ exception states: #wind=1
DeflateStream *__fastcall DeflateStream::DeflateStream(DeflateStream *this)
{
  _OWORD v3[6]; // [rsp+48h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset(v3, 0, 0x58uLL);
  *(_OWORD *)this = v3[0];
  *((_OWORD *)this + 1) = v3[1];
  *((_OWORD *)this + 2) = v3[2];
  *((_OWORD *)this + 3) = v3[3];
  *((_OWORD *)this + 4) = v3[4];
  *((_OWORD *)this + 5) = *(unsigned __int64 *)&v3[5];
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_BYTE *)this + 112) = 0;
  if ( (unsigned int)deflateInit2_(this, 0xFFFFFFFFLL) )
  {
    this = (DeflateStream *)2147500037LL;
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147500037LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      29LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\DeflateStream.h",
      (const char *)0x80004005LL);
  }
  return this;
}
