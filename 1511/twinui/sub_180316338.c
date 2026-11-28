/*
 * XREFs of sub_180316338 @ 0x180316338
 * Callers:
 *     sub_1803139A0 @ 0x1803139A0 (sub_1803139A0.c)
 *     sub_180318A18 @ 0x180318A18 (sub_180318A18.c)
 *     sub_18031A810 @ 0x18031A810 (sub_18031A810.c)
 *     sub_18031B784 @ 0x18031B784 (sub_18031B784.c)
 *     sub_18031C854 @ 0x18031C854 (sub_18031C854.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180316338(__int64 a1)
{
  __int64 v1; // rsi
  DirectUI::Element *v3; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+28h] [rbp-20h]

  v1 = *(_QWORD *)(a1 + 184);
  if ( v1 )
  {
    if ( *(_BYTE *)(a1 + 504) )
    {
      v3 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 32LL))(*(_QWORD *)(a1 + 184));
      if ( v3 )
      {
        v6 = off_18075D5B8;
        DirectUI::Element::FireEvent(v3, (struct DirectUI::Event *)v5, 1, 0);
      }
    }
  }
  return sub_18033ABD4(a1 + 472);
}
