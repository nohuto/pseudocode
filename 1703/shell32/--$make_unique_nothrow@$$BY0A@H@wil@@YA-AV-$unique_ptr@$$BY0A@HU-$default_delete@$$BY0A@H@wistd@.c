/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x1804D7D1C
 * Callers:
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x1800819BC (-ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1804D83F4 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

_QWORD *__fastcall wil::make_unique_nothrow<int [0]>(_QWORD *a1, unsigned __int64 a2)
{
  size_t v3; // rsi
  void *v4; // rax
  void *v5; // rbx
  _QWORD *result; // rax

  v3 = 4 * a2;
  if ( !is_mul_ok(a2, 4uLL) )
    v3 = -1LL;
  v4 = operator new((DirectUI *)v3, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
    memset_0(v4, 0, v3);
  else
    v5 = 0LL;
  result = a1;
  *a1 = v5;
  return result;
}
