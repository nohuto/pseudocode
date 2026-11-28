/*
 * XREFs of sub_180351C34 @ 0x180351C34
 * Callers:
 *     sub_180351EF4 @ 0x180351EF4 (sub_180351EF4.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

DirectUI::ElementProvider *__fastcall sub_180351C34(DirectUI::ElementProvider *a1)
{
  DirectUI::ElementProvider::ElementProvider(a1);
  *(_QWORD *)a1 = off_180677700;
  *((_QWORD *)a1 + 2) = &off_180677728;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  sub_180100CE8();
  *(_QWORD *)a1 = off_180677760;
  *((_QWORD *)a1 + 2) = &off_1806777D0;
  *((_QWORD *)a1 + 3) = off_180677788;
  *((_QWORD *)a1 + 4) = off_180677848;
  *((_QWORD *)a1 + 35) = off_180677808;
  *((_QWORD *)a1 + 36) = off_180677890;
  *((_QWORD *)a1 + 37) = off_180677870;
  *((_QWORD *)a1 + 38) = 0LL;
  *((_QWORD *)a1 + 39) = 0LL;
  *((_QWORD *)a1 + 40) = 0LL;
  *((_QWORD *)a1 + 41) = 0LL;
  *((_QWORD *)a1 + 42) = 0LL;
  *((_QWORD *)a1 + 43) = 0LL;
  *((_QWORD *)a1 + 44) = 0LL;
  *((_QWORD *)a1 + 45) = 0LL;
  *((_QWORD *)a1 + 46) = 0LL;
  *((_QWORD *)a1 + 47) = 0LL;
  return a1;
}
