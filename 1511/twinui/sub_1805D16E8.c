/*
 * XREFs of sub_1805D16E8 @ 0x1805D16E8
 * Callers:
 *     sub_1805CF210 @ 0x1805CF210 (sub_1805CF210.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1804D815C @ 0x1804D815C (sub_1804D815C.c)
 *     sub_1805CF308 @ 0x1805CF308 (sub_1805CF308.c)
 *     sub_1805CF610 @ 0x1805CF610 (sub_1805CF610.c)
 */

char __fastcall sub_1805D16E8(__int64 a1, __int64 a2)
{
  int IsOptedIn; // eax
  __int64 v5; // rdi
  __int64 (__fastcall *v7)(char *); // [rsp+38h] [rbp+10h] BYREF

  v7 = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  LOBYTE(IsOptedIn) = sub_1801EF2C8((_QWORD *)(a2 + 8), &v7);
  if ( (_BYTE)IsOptedIn )
  {
    IsOptedIn = *(_DWORD *)(a1 + 740);
    if ( *(_DWORD *)(a2 + 36) == IsOptedIn )
    {
      *(_DWORD *)(a1 + 740) = 0;
      sub_1805CF308((DirectUI::Element *)a1, (__int64)L"eSeeAllPad", -3, 0);
      sub_1805CF610(*(_QWORD *)(a1 + 440));
      *(_BYTE *)(a1 + 324) = 0;
      sub_1804D815C((DirectUI::Element *)a1, a1);
      IsOptedIn = WinSqmIsOptedIn();
      if ( IsOptedIn )
      {
        v5 = *(_QWORD *)(a1 + 696);
        if ( v5 )
          LOBYTE(IsOptedIn) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
      }
    }
  }
  return IsOptedIn;
}
