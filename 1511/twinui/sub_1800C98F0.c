/*
 * XREFs of sub_1800C98F0 @ 0x1800C98F0
 * Callers:
 *     sub_1800C9860 @ 0x1800C9860 (sub_1800C9860.c)
 *     sub_1800C9A88 @ 0x1800C9A88 (sub_1800C9A88.c)
 *     sub_18016CB20 @ 0x18016CB20 (sub_18016CB20.c)
 *     sub_18016CB30 @ 0x18016CB30 (sub_18016CB30.c)
 *     sub_18016CB40 @ 0x18016CB40 (sub_18016CB40.c)
 *     sub_18016CB50 @ 0x18016CB50 (sub_18016CB50.c)
 *     sub_18016CB60 @ 0x18016CB60 (sub_18016CB60.c)
 *     sub_18016CB70 @ 0x18016CB70 (sub_18016CB70.c)
 *     sub_18016CB80 @ 0x18016CB80 (sub_18016CB80.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800C99F0 @ 0x1800C99F0 (sub_1800C99F0.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C98F0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r11
  __int64 v6; // rdx
  int v7; // ebx
  _QWORD *v8; // r8
  __int64 v9; // r11

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    v7 = sub_180096AA0(a1, v5, v4);
    if ( v7 >= 0 )
      goto LABEL_7;
    v7 = sub_180117F00(a1 + 24, v6);
    if ( v7 < 0 )
      v7 = sub_180117E80(a1 + 56);
    if ( v7 >= 0 || (v7 = sub_1800C99F0(a1 + 104, v9), v7 >= 0) )
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v7;
  }
}
