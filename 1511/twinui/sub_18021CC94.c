/*
 * XREFs of sub_18021CC94 @ 0x18021CC94
 * Callers:
 *     sub_180219DA0 @ 0x180219DA0 (sub_180219DA0.c)
 *     sub_18021ADFC @ 0x18021ADFC (sub_18021ADFC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021C178 @ 0x18021C178 (sub_18021C178.c)
 *     sub_18021C5B4 @ 0x18021C5B4 (sub_18021C5B4.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

int __fastcall sub_18021CC94(__int64 a1)
{
  int result; // eax
  __int64 v3; // r14
  HWND v4; // rcx

  result = sub_18021C178(a1);
  if ( result >= 0 )
  {
    v3 = sub_18021C5B4(a1);
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 68) & 1) != 0
      && *((_BYTE *)RequestContext + 65) >= 4u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 7), 13LL, &unk_1806AB588);
    }
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 208) + 272LL))(*(_QWORD *)(a1 + 208));
    if ( v3 )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 168LL))(v3);
    v4 = *(HWND *)(a1 + 160);
    if ( v4 )
    {
      result = DestroyWindow(v4);
      *(_QWORD *)(a1 + 160) = 0LL;
    }
    *(_DWORD *)(a1 + 132) = 1;
  }
  return result;
}
