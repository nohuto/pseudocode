/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@_K@Z @ 0x1803B0198
 * Callers:
 *     _lambda_1225476409b261e529629d1814a46045_::operator() @ 0x1803B0770 (_lambda_1225476409b261e529629d1814a46045_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

_QWORD *__fastcall wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  bool v5; // cf
  size_t v6; // rdi
  _QWORD *v7; // rbx
  _QWORD *v8; // rax

  v4 = 32 * a2;
  if ( !is_mul_ok(a2, 0x20uLL) )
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
