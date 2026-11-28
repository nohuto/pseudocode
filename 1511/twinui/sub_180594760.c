/*
 * XREFs of sub_180594760 @ 0x180594760
 * Callers:
 *     sub_18043CCE4 @ 0x18043CCE4 (sub_18043CCE4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180594D54 @ 0x180594D54 (sub_180594D54.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall sub_180594760(__int64 a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rcx

  sub_180594D54(*(unsigned int *)(a1 + 152));
  sub_180008184((__int64 *)(a1 + 136));
  sub_180008184((__int64 *)(a1 + 128));
  sub_180008184((__int64 *)(a1 + 120));
  v2 = *(volatile signed __int32 **)(a1 + 112);
  if ( v2 )
    sub_18011F294(v2);
  v3 = *(volatile signed __int32 **)(a1 + 96);
  if ( v3 )
    sub_18011F294(v3);
  sub_180008184((__int64 *)(a1 + 80));
  sub_1800CA7D0((__int64 *)(a1 + 72));
  sub_1800CA7D0((__int64 *)(a1 + 64));
  sub_1800CA7D0((__int64 *)(a1 + 56));
  sub_180008184((__int64 *)(a1 + 48));
  sub_180008184((__int64 *)(a1 + 40));
  sub_180052040((_QWORD *)a1, 1, 0LL);
}
