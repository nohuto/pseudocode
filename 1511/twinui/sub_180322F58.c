/*
 * XREFs of sub_180322F58 @ 0x180322F58
 * Callers:
 *     sub_180322C00 @ 0x180322C00 (sub_180322C00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180322F58(__int64 a1, unsigned int a2, _BYTE *a3)
{
  bool (__fastcall **v5)(Concurrency::details::ScheduleGroupSegmentBase *__hidden); // rbx
  int v7; // edi
  int v8; // r9d
  unsigned int v9; // eax

  *a3 = 0;
  v5 = &off_180677160;
  v7 = 0;
  v8 = -2147467259;
  while ( v8 < 0 )
  {
    if ( *(_DWORD *)*(v5 - 2) == a2 )
    {
      if ( *v5 )
        *a3 = (*v5)(*(Concurrency::details::ScheduleGroupSegmentBase **)(a1 + 8));
      v8 = 0;
    }
    ++v7;
    v5 += 3;
    if ( v7 >= 3 )
    {
      if ( v8 < 0 )
      {
        v9 = DirectUI::Schema::PatternFromPatternId(a2);
        return (unsigned int)DirectUI::ElementProxy::IsPatternSupported(a1, v9, a3);
      }
      return (unsigned int)v8;
    }
  }
  return (unsigned int)v8;
}
