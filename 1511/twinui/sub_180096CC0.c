/*
 * XREFs of sub_180096CC0 @ 0x180096CC0
 * Callers:
 *     sub_1801331A0 @ 0x1801331A0 (sub_1801331A0.c)
 *     sub_18013322C @ 0x18013322C (sub_18013322C.c)
 *     sub_18015DEE0 @ 0x18015DEE0 (sub_18015DEE0.c)
 *     sub_18015DEF0 @ 0x18015DEF0 (sub_18015DEF0.c)
 *     sub_18015DF00 @ 0x18015DF00 (sub_18015DF00.c)
 *     sub_18015DF10 @ 0x18015DF10 (sub_18015DF10.c)
 *     sub_18015DF20 @ 0x18015DF20 (sub_18015DF20.c)
 *     sub_18015DF30 @ 0x18015DF30 (sub_18015DF30.c)
 *     sub_18015DF40 @ 0x18015DF40 (sub_18015DF40.c)
 *     sub_18015DF50 @ 0x18015DF50 (sub_18015DF50.c)
 *     sub_18015DF60 @ 0x18015DF60 (sub_18015DF60.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800994D0 @ 0x1800994D0 (sub_1800994D0.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180096CC0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  __int64 v5; // r11
  int v6; // ebx
  _QWORD *v7; // r8
  _DWORD *v8; // r11
  __int64 v9; // rdi
  __int64 v10; // r11

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    v6 = sub_180117F00(a1, v5);
    if ( v6 < 0 )
      v6 = sub_180117E80(a1 + 32);
    if ( v6 < 0 )
    {
      v9 = a1 + 80;
      if ( sub_180095C50(v8, &dword_1805EECA0) )
      {
        *v7 = v9;
        v6 = 0;
      }
      else
      {
        v6 = sub_1800994D0(v9 + 8, v10);
        if ( v6 < 0 )
          return (unsigned int)v6;
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
  *v4 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
