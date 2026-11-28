/*
 * XREFs of sub_1800CC100 @ 0x1800CC100
 * Callers:
 *     sub_1800CB7B0 @ 0x1800CB7B0 (sub_1800CB7B0.c)
 *     sub_1800CC288 @ 0x1800CC288 (sub_1800CC288.c)
 *     sub_18015B4A0 @ 0x18015B4A0 (sub_18015B4A0.c)
 *     sub_18015B4B0 @ 0x18015B4B0 (sub_18015B4B0.c)
 *     sub_18015B4C0 @ 0x18015B4C0 (sub_18015B4C0.c)
 *     sub_18015B4D0 @ 0x18015B4D0 (sub_18015B4D0.c)
 *     sub_18015B4E0 @ 0x18015B4E0 (sub_18015B4E0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CC100(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  _DWORD *v7; // r11
  int v8; // esi
  __int64 v9; // rdi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( sub_180095C50(v4, &dword_1805EED50) )
  {
    *v6 = a1;
    v8 = 0;
  }
  else
  {
    v8 = sub_180117E80(a1 + 16);
  }
  if ( v8 >= 0 )
    goto LABEL_11;
  v9 = a1 + 64;
  if ( *v7 == 1439187611 && v7[1] == 1194737566 && v7[2] == 1444717206 && v7[3] == -2083987486
    || (v9 += 8LL, *v7 == 862603852) && v7[1] == 1122338085 && v7[2] == 1196185228 && v7[3] == -1200216767 )
  {
    *v6 = v9;
  }
  else
  {
    if ( *v7 != 202313532 || v7[1] != 1114405803 || v7[2] != -2100888444 || v7[3] != -797637636 )
    {
      v8 = -2147467262;
      goto LABEL_9;
    }
    *v6 = v9 + 8;
  }
  v8 = 0;
LABEL_9:
  if ( v8 >= 0 )
LABEL_11:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  return (unsigned int)v8;
}
