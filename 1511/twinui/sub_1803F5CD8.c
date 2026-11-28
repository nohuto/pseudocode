/*
 * XREFs of sub_1803F5CD8 @ 0x1803F5CD8
 * Callers:
 *     ?ApplyTo@HardwareAffinity@details@Concurrency@@QEAAXPEAX@Z_0 @ 0x1803F5C80 (-ApplyTo@HardwareAffinity@details@Concurrency@@QEAAXPEAX@Z_0.c)
 * Callees:
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803F5CD8(__int64 a1, HWND a2)
{
  HRESULT WindowAttribute; // eax
  __int128 pvAttribute; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  pvAttribute = 0LL;
  if ( IsIconic(a2) || GetWindow(a2, 4u) != **(HWND **)a1 )
    return 1LL;
  WindowAttribute = DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u);
  if ( WindowAttribute < 0 )
  {
    sub_180145174(
      (int)retaddr,
      222,
      (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      WindowAttribute);
    return 1LL;
  }
  if ( sub_1800DA714(&pvAttribute) )
    return 1LL;
  *(_OWORD *)*(_QWORD *)(a1 + 8) = pvAttribute;
  return 0LL;
}
