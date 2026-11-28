/*
 * XREFs of sub_180329CA0 @ 0x180329CA0
 * Callers:
 *     sub_1803129E0 @ 0x1803129E0 (sub_1803129E0.c)
 *     sub_1803298B0 @ 0x1803298B0 (sub_1803298B0.c)
 *     sub_18032C098 @ 0x18032C098 (sub_18032C098.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180329470 @ 0x180329470 (sub_180329470.c)
 */

struct DirectUI::Element *__fastcall sub_180329CA0(struct DirectUI::Element *a1)
{
  struct DirectUI::Element *result; // rax
  _BYTE v3[40]; // [rsp+30h] [rbp-28h] BYREF

  DirectUI::NavReference::Init((DirectUI::NavReference *)v3, a1, 0LL);
  result = sub_180329470(a1, 0LL, 3, (const struct DirectUI::NavReference *)v3, 3u);
  if ( (unsigned __int64)result - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    return (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)result + 168LL))(result);
  return result;
}
