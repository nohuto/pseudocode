/*
 * XREFs of sub_18002B180 @ 0x18002B180
 * Callers:
 *     sub_18002ADD4 @ 0x18002ADD4 (sub_18002ADD4.c)
 *     sub_18002D584 @ 0x18002D584 (sub_18002D584.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180167920 @ 0x180167920 (sub_180167920.c)
 *     sub_180167930 @ 0x180167930 (sub_180167930.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180141DA0 @ 0x180141DA0 (sub_180141DA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002B180(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // r9
  int v7; // ebx
  void (__fastcall *v8)(_QWORD); // rsi
  void (__fastcall *v10)(__int64); // rdi
  __int64 v11; // rcx
  __int64 v12; // rax

  *a3 = 0LL;
  if ( !(unsigned int)sub_180095C50(a2, &iid) )
  {
    if ( *v6 == 1138479776 && v6[1] == 1200774844 && v6[2] == 490878874 && v6[3] == 1636326469
      || *v6 == 196430241 && v6[1] == 1206774502 && v6[2] == 617258674 && v6[3] == -1918016274
      || (a1 += 200LL, (unsigned int)sub_180095C50(v4, &unk_1805EE478)) )
    {
      *v5 = a1;
      v7 = 0;
    }
    else
    {
      if ( (unsigned int)sub_180095C50(v11, &unk_1805F98E8) )
      {
        v12 = a1 + 8;
        v7 = 0;
        *v5 = v12;
      }
      else
      {
        v7 = -2147467262;
      }
      if ( v7 < 0 )
        return (unsigned int)v7;
    }
    v8 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL);
    if ( (char *)v8 == (char *)sub_180141DA0 )
      sub_180141DA0(*v5);
    else
      v8(*v5);
    return (unsigned int)v7;
  }
  *v5 = a1;
  v10 = *(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v10 == (char *)sub_180141DA0 )
    sub_180141DA0(a1);
  else
    v10(a1);
  return 0;
}
