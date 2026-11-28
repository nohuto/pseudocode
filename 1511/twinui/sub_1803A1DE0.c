/*
 * XREFs of sub_1803A1DE0 @ 0x1803A1DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F4A3C @ 0x1801F4A3C (sub_1801F4A3C.c)
 */

DirectUI::Element *__fastcall sub_1803A1DE0(DirectUI::Element *a1, __int64 a2)
{
  DirectUI::Element *result; // rax
  __int64 (__fastcall **v5)(); // [rsp+20h] [rbp-68h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-60h] BYREF
  void *v7; // [rsp+30h] [rbp-58h]
  __int64 v8; // [rsp+48h] [rbp-40h]
  __int64 v9; // [rsp+58h] [rbp-30h]
  __int64 v10; // [rsp+60h] [rbp-28h]
  struct tagPOINT v11; // [rsp+70h] [rbp-18h]
  struct tagPOINT v12; // [rsp+98h] [rbp+10h] BYREF

  result = DirectUI::Element::GetRoot(a1);
  if ( result )
  {
    DirectUI::Element::MapElementPoint(result, a1, (const struct tagPOINT *)(a2 + 36), &v12);
    v9 = 0LL;
    v10 = 0LL;
    v5 = off_18065D378;
    v8 = *((_QWORD *)a1 + 47);
    v11 = v12;
    v7 = &unk_180622258;
    DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v6, 1, 0);
    return (DirectUI::Element *)sub_1801F4A3C(&v5);
  }
  return result;
}
