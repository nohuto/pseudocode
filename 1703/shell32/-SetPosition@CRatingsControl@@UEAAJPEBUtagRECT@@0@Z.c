/*
 * XREFs of ?SetPosition@CRatingsControl@@UEAAJPEBUtagRECT@@0@Z @ 0x180356920
 * Callers:
 *     ?Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x1803563A0 (-Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::SetPosition(CRatingsControl *this, __m128i *a2, const struct tagRECT *a3)
{
  HWND v3; // rcx
  unsigned __int64 v4; // xmm0_8

  v3 = (HWND)*((_QWORD *)this + 14);
  if ( v3 )
  {
    v4 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    SetWindowPos(
      v3,
      0LL,
      (int)*a2,
      HIDWORD(a2->m128i_i64[0]),
      v4 - *(_OWORD *)a2,
      HIDWORD(v4) - HIDWORD(a2->m128i_i64[0]),
      0x114u);
  }
  return 0LL;
}
