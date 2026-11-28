/*
 * XREFs of sub_180520B48 @ 0x180520B48
 * Callers:
 *     sub_180520540 @ 0x180520540 (sub_180520540.c)
 * Callees:
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_1802C92F0 @ 0x1802C92F0 (sub_1802C92F0.c)
 */

__int64 __fastcall sub_180520B48(__int64 a1)
{
  __int64 v1; // rax
  const unsigned __int16 *AccDesc; // rax
  __int64 v4; // rax
  __int64 v5; // rcx
  IRawElementProviderSimple *pProvider; // [rsp+30h] [rbp+8h] BYREF
  struct DirectUI::Value *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(unsigned int *)(a1 + 200);
  v8 = 0LL;
  AccDesc = DirectUI::Element::GetAccDesc(*(DirectUI::Element **)(*(_QWORD *)(a1 + 224) + 8 * v1), &v8);
  DirectUI::Element::SetAccDesc((DirectUI::Element *)a1, AccDesc);
  DirectUI::Value::Release(v8);
  v4 = *(unsigned int *)(a1 + 200);
  v5 = *(_QWORD *)(a1 + 224);
  pProvider = 0LL;
  sub_1802C92F0(*(_QWORD *)(v5 + 8 * v4), (__int64)&pProvider);
  UiaRaiseAutomationEvent(pProvider, 20000);
  return sub_180134398((volatile signed __int32 **)&pProvider);
}
