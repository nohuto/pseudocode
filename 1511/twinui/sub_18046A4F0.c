/*
 * XREFs of sub_18046A4F0 @ 0x18046A4F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 */

__int64 __fastcall sub_18046A4F0(__int64 a1, DirectUI::Element *a2, __int64 a3)
{
  __int64 (__fastcall *v7)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a3 + 20) == 4 )
  {
    v7 = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), &v7) && *(_DWORD *)(a3 + 36) == *(_DWORD *)(a1 + 16) )
      DirectUI::Element::Destroy(a2, 1);
  }
  return 0LL;
}
