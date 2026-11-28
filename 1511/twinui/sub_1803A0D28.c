/*
 * XREFs of sub_1803A0D28 @ 0x1803A0D28
 * Callers:
 *     sub_18039A204 @ 0x18039A204 (sub_18039A204.c)
 *     sub_1803A0EC0 @ 0x1803A0EC0 (sub_1803A0EC0.c)
 *     sub_1803ADAC8 @ 0x1803ADAC8 (sub_1803ADAC8.c)
 * Callees:
 *     sub_1803A1F20 @ 0x1803A1F20 (sub_1803A1F20.c)
 */

DirectUI::TouchButton *__fastcall sub_1803A0D28(DirectUI::TouchButton *a1)
{
  __int64 v2; // rdx

  DirectUI::TouchButton::TouchButton(a1);
  LOBYTE(v2) = 1;
  *(_QWORD *)a1 = &off_18067E230;
  *((_QWORD *)a1 + 45) = off_18067F2F0;
  *((_QWORD *)a1 + 46) = &off_18067F310;
  *((_QWORD *)a1 + 47) = 0LL;
  *((_QWORD *)a1 + 48) = 0LL;
  *((_QWORD *)a1 + 49) = 0LL;
  *((_QWORD *)a1 + 50) = 0LL;
  *((_QWORD *)a1 + 51) = 0LL;
  *((_QWORD *)a1 + 52) = 0LL;
  *((_QWORD *)a1 + 53) = 0LL;
  *((_QWORD *)a1 + 54) = 0LL;
  *((_QWORD *)a1 + 55) = 0LL;
  *((_QWORD *)a1 + 58) = 0LL;
  *((_QWORD *)a1 + 59) = 0LL;
  *((_QWORD *)a1 + 60) = 0LL;
  sub_1803A1F20(a1, v2);
  return a1;
}
