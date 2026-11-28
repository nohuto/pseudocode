/*
 * XREFs of sub_1803D6410 @ 0x1803D6410
 * Callers:
 *     sub_1803D58FC @ 0x1803D58FC (sub_1803D58FC.c)
 *     sub_1803DDF80 @ 0x1803DDF80 (sub_1803DDF80.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_1803DA980 @ 0x1803DA980 (sub_1803DA980.c)
 */

__int64 __fastcall sub_1803D6410(_QWORD *a1)
{
  __int64 v1; // rdi
  LPVOID v3; // rax
  __int64 v4; // rcx

  v1 = a1[1];
  v3 = sub_1800CB590();
  if ( sub_1800C8618((__int64)v3) )
  {
    sub_1800CB590();
    sub_1803DA980(v4, L"ShowViewTriggered failed, dismissing view", *(_QWORD *)(v1 + 32));
  }
  return sub_1803DB8F8(*a1, *(_QWORD *)(a1[1] + 32LL));
}
