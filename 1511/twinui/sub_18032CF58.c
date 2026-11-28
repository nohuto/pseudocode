/*
 * XREFs of sub_18032CF58 @ 0x18032CF58
 * Callers:
 *     sub_1803298B0 @ 0x1803298B0 (sub_1803298B0.c)
 * Callees:
 *     sub_18032953C @ 0x18032953C (sub_18032953C.c)
 *     sub_18032C7EC @ 0x18032C7EC (sub_18032C7EC.c)
 */

void __fastcall sub_18032CF58(DirectUI::Element *a1, int a2)
{
  _BYTE v4[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v5; // [rsp+28h] [rbp-30h]
  char v6; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+44h] [rbp-14h]

  v7 = a2;
  v5 = off_18075D688;
  v6 = 1;
  DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v4, 1, 0);
  if ( v6 )
    sub_18032953C((__int64)a1);
  if ( !a2 )
    sub_18032C7EC((__int64)a1);
}
