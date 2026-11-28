/*
 * XREFs of sub_180219698 @ 0x180219698
 * Callers:
 *     sub_180220190 @ 0x180220190 (sub_180220190.c)
 *     sub_180220280 @ 0x180220280 (sub_180220280.c)
 * Callees:
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021C2F0 @ 0x18021C2F0 (sub_18021C2F0.c)
 *     sub_18021CC34 @ 0x18021CC34 (sub_18021CC34.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_180219698(LONG_PTR dwNewLong)
{
  if ( (int)sub_180058198(&stru_18075D4E0, 0x10002u) >= 0 )
  {
    if ( (int)RegisterPVLBehaviorFactory() >= 0
      && (int)sub_18021C2F0(dwNewLong) >= 0
      && (int)sub_180548304((unsigned int)&stru_18075D4E0, (unsigned int)L"main", 0, 0, 0LL, dwNewLong + 232) >= 0
      && (int)sub_1804695BC(dwNewLong + 176, *(_QWORD *)(dwNewLong + 232), dwNewLong) >= 0 )
    {
      sub_18021CC34(dwNewLong);
      (*(void (__fastcall **)(LONG_PTR, _QWORD, _QWORD))(*(_QWORD *)dwNewLong + 208LL))(dwNewLong, 0LL, 0LL);
      StartMessagePump();
      if ( *(_QWORD *)(dwNewLong + 216) )
      {
        if ( RequestContext != &RequestContext
          && (*((_BYTE *)RequestContext + 68) & 1) != 0
          && *((_BYTE *)RequestContext + 65) >= 4u )
        {
          sub_18021D04C(*((_QWORD *)RequestContext + 7), 10LL, &unk_1806AB588);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(dwNewLong + 216) + 40LL))(*(_QWORD *)(dwNewLong + 216));
      }
    }
    sub_18005810C(&stru_18075D4E0);
  }
  return 0LL;
}
