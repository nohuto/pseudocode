/*
 * XREFs of sub_1803A44A8 @ 0x1803A44A8
 * Callers:
 *     sub_18039D7B4 @ 0x18039D7B4 (sub_18039D7B4.c)
 *     sub_1803A3B30 @ 0x1803A3B30 (sub_1803A3B30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

int __fastcall sub_1803A44A8(__int64 a1, char a2)
{
  int result; // eax

  *(_DWORD *)(a1 + 456) = -1;
  *(_DWORD *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_DWORD *)(a1 + 256) = 0;
  *(_WORD *)(a1 + 392) = 0;
  *(_BYTE *)(a1 + 225) = 0;
  *(_DWORD *)(a1 + 396) = 0;
  *(_DWORD *)(a1 + 480) = 0;
  *(_DWORD *)(a1 + 212) = 1;
  *(_DWORD *)(a1 + 388) = 0x1000000;
  CoTaskMemFree(*(LPVOID *)(a1 + 408));
  *(_QWORD *)(a1 + 408) = 0LL;
  CoTaskMemFree(*(LPVOID *)(a1 + 416));
  *(_QWORD *)(a1 + 416) = 0LL;
  CoTaskMemFree(*(LPVOID *)(a1 + 424));
  *(_QWORD *)(a1 + 424) = 0LL;
  sub_180008184((__int64 *)(a1 + 432));
  sub_180008184((__int64 *)(a1 + 440));
  result = sub_180008184((__int64 *)(a1 + 448));
  if ( !a2 )
  {
    DirectUI::Element::SetVisible((DirectUI::Element *)a1, 0);
    return DirectUI::Element::SetAnimation((DirectUI::Element *)a1, 0);
  }
  return result;
}
