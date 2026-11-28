/*
 * XREFs of sub_180090C50 @ 0x180090C50
 * Callers:
 *     sub_18005CF0C @ 0x18005CF0C (sub_18005CF0C.c)
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_18008D6F0 @ 0x18008D6F0 (sub_18008D6F0.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_180167610 @ 0x180167610 (sub_180167610.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180090C50(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  __int64 *v6; // r8
  __int64 v7; // r9

  v4 = 0;
  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
  }
  else
  {
    if ( *(_QWORD *)v7 == 0x47925EBC43DBD2A0LL && *(_DWORD *)(v7 + 8) == 490878874 && *(_DWORD *)(v7 + 12) == 1636326469
      || *(_DWORD *)v7 == 196430241
      && *(_DWORD *)(v7 + 4) == 1206774502
      && *(_DWORD *)(v7 + 8) == 617258674
      && *(_DWORD *)(v7 + 12) == -1918016274 )
    {
      *v6 = a1;
    }
    else
    {
      if ( !(unsigned int)sub_180095C50(v5, &unk_1805FFF50) )
        return (unsigned int)-2147467262;
      *v6 = a1 + 200;
    }
    a1 = *v6;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return v4;
}
