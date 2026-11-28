/*
 * XREFs of sub_1803BBC00 @ 0x1803BBC00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18057D09C @ 0x18057D09C (sub_18057D09C.c)
 */

__int64 __fastcall sub_1803BBC00(DirectUI::Element *a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  _BYTE v7[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v8; // [rsp+28h] [rbp-30h]
  char v9; // [rsp+30h] [rbp-28h]
  int v10; // [rsp+40h] [rbp-18h]
  __int64 v11; // [rsp+48h] [rbp-10h]

  v3 = 0LL;
  v8 = 0LL;
  if ( (unsigned int)sub_18057D09C(a1, a2) )
  {
    v8 = off_18075DEF0;
    v11 = 0LL;
    v10 = a3;
    DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v7, 1, 0);
    if ( v9 )
      return v11;
  }
  return v3;
}
