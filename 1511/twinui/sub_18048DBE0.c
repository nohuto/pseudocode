/*
 * XREFs of sub_18048DBE0 @ 0x18048DBE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_180492484 @ 0x180492484 (sub_180492484.c)
 */

__int64 __fastcall sub_18048DBE0(__int64 a1)
{
  LPVOID v2; // rax
  LPVOID v3; // rax

  v2 = sub_1800C9380();
  if ( sub_1800C8618((__int64)v2) )
  {
    v3 = sub_1800C9380();
    sub_1800C940C(v3, L"CProjectionManager::DuplicateMonitorAdded");
  }
  sub_180492484(a1 - 104);
  return 0LL;
}
