/*
 * XREFs of sub_1803B17D0 @ 0x1803B17D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

void __fastcall sub_1803B17D0(__int64 *a1)
{
  HWND v2; // rcx
  __int64 v3; // rax

  v2 = (HWND)a1[62];
  if ( v2 )
    DestroyWindow(v2);
  v3 = a1[64];
  if ( v3 )
  {
    *(_QWORD *)(v3 + 16) = 0LL;
    sub_180008184(a1 + 64);
  }
  DirectUI::Element::OnDestroy((DirectUI::Element *)a1);
}
