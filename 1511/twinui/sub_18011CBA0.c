/*
 * XREFs of sub_18011CBA0 @ 0x18011CBA0
 * Callers:
 *     sub_18011C420 @ 0x18011C420 (sub_18011C420.c)
 *     sub_18011CC78 @ 0x18011CC78 (sub_18011CC78.c)
 *     sub_18015E030 @ 0x18015E030 (sub_18015E030.c)
 *     sub_18015E040 @ 0x18015E040 (sub_18015E040.c)
 *     sub_18015E050 @ 0x18015E050 (sub_18015E050.c)
 *     sub_18015E060 @ 0x18015E060 (sub_18015E060.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011CBA0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r11
  _DWORD *v6; // rdx
  int v7; // esi
  _QWORD *v8; // r8
  _DWORD *v9; // r11
  _DWORD *v10; // r11

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    v7 = sub_180117F00(a1, v5, v4);
    if ( v7 < 0 )
      v7 = sub_180117E80(a1 + 32, v6, v8);
    if ( v7 >= 0 )
      goto LABEL_9;
    v7 = sub_180096AA0(a1 + 80, v9, v8);
    if ( v7 < 0 )
    {
      if ( sub_180095C50(v10, &xmmword_18060F5D8) )
      {
        v7 = 0;
        *v8 = a1 + 104;
      }
      else
      {
        v7 = -2147467262;
      }
    }
    if ( v7 >= 0 )
LABEL_9:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)v7;
}
