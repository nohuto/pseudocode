/*
 * XREFs of sub_18054848C @ 0x18054848C
 * Callers:
 *     sub_1801F51C0 @ 0x1801F51C0 (sub_1801F51C0.c)
 *     sub_1804DEDCC @ 0x1804DEDCC (sub_1804DEDCC.c)
 *     sub_1804E0104 @ 0x1804E0104 (sub_1804E0104.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18054848C(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *Children; // rax
  DirectUI::Value *v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v4);
  if ( Children )
    v1 = *Children & 0xFFFFFFF;
  DirectUI::Value::Release(v4);
  return v1;
}
