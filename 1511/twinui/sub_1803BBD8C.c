/*
 * XREFs of sub_1803BBD8C @ 0x1803BBD8C
 * Callers:
 *     sub_1803BB910 @ 0x1803BB910 (sub_1803BB910.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803BBD8C(__int64 a1, unsigned int a2, struct DirectUI::Element *a3, unsigned int *a4)
{
  int result; // eax

  if ( *(_DWORD *)(a1 + 360) == -2147024875 )
    *(_DWORD *)(a1 + 360) = CSafeElementProxy::CreateInstance(
                              (struct DirectUI::Element *)a1,
                              (struct CSafeElementProxy **)(a1 + 368));
  result = *(_DWORD *)(a1 + 360);
  if ( result >= 0 )
    return DirectUI::TouchButton::Initialize((DirectUI::TouchButton *)a1, a2, a3, a4);
  return result;
}
