/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@_K@Z @ 0x1803AC68C
 * Callers:
 *     _lambda_189914dff71b4682c1f295e71cb85ca9_::operator() @ 0x1803ACAA4 (_lambda_189914dff71b4682c1f295e71cb85ca9_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

_QWORD *__fastcall wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  bool v5; // cf
  size_t v6; // rdi
  _QWORD *v7; // rbx
  _QWORD *v8; // rax

  v4 = 24 * a2;
  if ( !is_mul_ok(a2, 0x18uLL) )
    v4 = -1LL;
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
    v6 = -1LL;
  v7 = operator new((DirectUI *)v6, (const struct std::nothrow_t *)&TLV::nothrow);
  v8 = 0LL;
  if ( v7 )
  {
    memset_0(v7, 0, v6);
    v8 = v7 + 1;
    *v7 = a2;
  }
  *a1 = v8;
  return a1;
}
