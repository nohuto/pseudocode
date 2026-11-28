/*
 * XREFs of ?SetPosition@CPropertyControlBase@@UEAAJPEBUtagRECT@@0@Z @ 0x1804691A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x18046977C (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 */

__int64 __fastcall CPropertyControlBase::SetPosition(CPropertyControlBase *this, __m128i *a2, const struct tagRECT *a3)
{
  HWND v4; // rcx
  unsigned __int64 v5; // xmm0_8

  v4 = (HWND)*((_QWORD *)this + 6);
  if ( v4 )
  {
    v5 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    SetWindowPos(
      v4,
      0LL,
      (int)*a2,
      HIDWORD(a2->m128i_i64[0]),
      v5 - *(_OWORD *)a2,
      HIDWORD(v5) - HIDWORD(a2->m128i_i64[0]),
      0x14u);
    if ( (*((_BYTE *)this + 140) & 2) != 0 )
      CPropertyControlBase::_EnableTooltip((CPropertyControlBase *)((char *)this - 64));
  }
  return 0LL;
}
