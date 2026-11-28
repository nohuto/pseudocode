/*
 * XREFs of sub_180218888 @ 0x180218888
 * Callers:
 *     sub_180218A00 @ 0x180218A00 (sub_180218A00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18021A94C @ 0x18021A94C (sub_18021A94C.c)
 */

void __fastcall sub_180218888(__int64 a1)
{
  DirectUI::Proxy *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)a1 = &off_1806625C0;
  v2 = (DirectUI::Proxy *)(a1 + 360);
  v3 = *(_QWORD *)(a1 + 392);
  *(_QWORD *)v2 = off_1806625B0;
  if ( v3 )
    DevCloseObjectQuery();
  v4 = *(_QWORD *)(a1 + 400);
  if ( v4 )
    sub_18021A94C(v4);
  CoTaskMemFree(*(LPVOID *)(a1 + 416));
  CoTaskMemFree(*(LPVOID *)(a1 + 408));
  sub_180008184((__int64 *)(a1 + 376));
  DirectUI::Proxy::~Proxy(v2);
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)a1);
}
