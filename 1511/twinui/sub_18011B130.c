/*
 * XREFs of sub_18011B130 @ 0x18011B130
 * Callers:
 *     sub_18011B0A0 @ 0x18011B0A0 (sub_18011B0A0.c)
 *     sub_18015C620 @ 0x18015C620 (sub_18015C620.c)
 *     sub_18015C630 @ 0x18015C630 (sub_18015C630.c)
 *     sub_18015C640 @ 0x18015C640 (sub_18015C640.c)
 *     sub_18015C650 @ 0x18015C650 (sub_18015C650.c)
 *     sub_18015C660 @ 0x18015C660 (sub_18015C660.c)
 *     sub_18015C670 @ 0x18015C670 (sub_18015C670.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_18011B1F0 @ 0x18011B1F0 (sub_18011B1F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011B130(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r11
  _DWORD *v6; // rdx
  int v7; // ebx
  _QWORD *v8; // r8
  _DWORD *v9; // r11
  __int64 v10; // rcx

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    v7 = sub_180117F00(a1, v5, v4);
    if ( v7 < 0 )
      v7 = sub_180117E80(a1 + 32, v6, v8);
    if ( v7 >= 0 )
      goto LABEL_8;
    v7 = sub_180096AA0(a1 + 80, v9, v8);
    if ( v7 < 0 )
      v7 = sub_18011B1F0(v10 + 24);
    if ( v7 >= 0 )
LABEL_8:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v7;
  }
}
