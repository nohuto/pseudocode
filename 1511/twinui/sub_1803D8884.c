/*
 * XREFs of sub_1803D8884 @ 0x1803D8884
 * Callers:
 *     sub_1803DB6C0 @ 0x1803DB6C0 (sub_1803DB6C0.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_1803D6DC0 @ 0x1803D6DC0 (sub_1803D6DC0.c)
 *     sub_1803DAA18 @ 0x1803DAA18 (sub_1803DAA18.c)
 */

__int64 __fastcall sub_1803D8884(__int64 a1)
{
  LPVOID v2; // rax
  __int64 v3; // rcx

  v2 = sub_1800CB590();
  if ( sub_1800C8618((__int64)v2) )
  {
    sub_1800CB590();
    sub_1803DAA18(v3, L"ModalExpereinceDialog OnDismissed");
  }
  sub_1803D6DC0((RTL_SRWLOCK *)(a1 + *(int *)(*(_QWORD *)(a1 + 8) + 4LL) + 8LL));
  return sub_1803D8E90(a1, 0LL);
}
