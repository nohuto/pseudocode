/*
 * XREFs of sub_1804AFA80 @ 0x1804AFA80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804ABE54 @ 0x1804ABE54 (sub_1804ABE54.c)
 */

__int64 *__fastcall sub_1804AFA80(__int64 *a1, char a2)
{
  volatile signed __int32 *v4; // rcx

  v4 = (volatile signed __int32 *)a1[46];
  if ( v4 )
  {
    a1[46] = 0LL;
    sub_1804ABE54(v4);
  }
  sub_180008184(a1 + 45);
  DirectUI::TouchHyperLink::~TouchHyperLink((DirectUI::TouchHyperLink *)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
