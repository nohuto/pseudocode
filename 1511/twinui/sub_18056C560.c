/*
 * XREFs of sub_18056C560 @ 0x18056C560
 * Callers:
 *     <none>
 * Callees:
 *     sub_18038E75C @ 0x18038E75C (sub_18038E75C.c)
 */

int __fastcall sub_18056C560(__int64 a1)
{
  int result; // eax
  struct HGADGET__ *DisplayNode; // rax
  void *v4; // rcx
  DirectUI::Element *v5; // [rsp+30h] [rbp+8h] BYREF

  result = sub_18038E75C(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), (__int64 *)&v5);
  if ( result >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v5);
    result = InvalidateGadget(DisplayNode);
  }
  v4 = *(void **)(a1 + 24);
  if ( v4 )
    return SetEvent(v4);
  return result;
}
