/*
 * XREFs of sub_18005587C @ 0x18005587C
 * Callers:
 *     sub_18005689C @ 0x18005689C (sub_18005689C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005587C(__int64 a1)
{
  __int64 result; // rax

  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_QWORD *)a1 = &off_18060E478;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = off_18060E440;
  result = a1;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_DWORD *)(a1 + 224) = 100;
  return result;
}
