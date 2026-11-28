/*
 * XREFs of sub_180128A30 @ 0x180128A30
 * Callers:
 *     sub_1801289A0 @ 0x1801289A0 (sub_1801289A0.c)
 *     sub_180128B58 @ 0x180128B58 (sub_180128B58.c)
 *     sub_180167C30 @ 0x180167C30 (sub_180167C30.c)
 *     sub_180167C40 @ 0x180167C40 (sub_180167C40.c)
 *     sub_180167C50 @ 0x180167C50 (sub_180167C50.c)
 *     sub_180167C60 @ 0x180167C60 (sub_180167C60.c)
 *     sub_180167C70 @ 0x180167C70 (sub_180167C70.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_180128AEC @ 0x180128AEC (sub_180128AEC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180128A30(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r11
  _DWORD *v6; // rdx
  int v7; // esi
  _QWORD *v8; // r8
  _DWORD *v9; // r11
  __int64 v10; // rcx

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
      goto LABEL_8;
    v7 = sub_180096AA0(a1 + 80, v9, v8);
    if ( v7 < 0 )
      v7 = sub_180128AEC(v10 + 24);
    if ( v7 >= 0 )
LABEL_8:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)v7;
}
