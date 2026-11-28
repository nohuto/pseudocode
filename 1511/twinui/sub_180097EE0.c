/*
 * XREFs of sub_180097EE0 @ 0x180097EE0
 * Callers:
 *     sub_180165AA0 @ 0x180165AA0 (sub_180165AA0.c)
 *     sub_180165AB0 @ 0x180165AB0 (sub_180165AB0.c)
 *     sub_180165AC0 @ 0x180165AC0 (sub_180165AC0.c)
 *     sub_180165AD0 @ 0x180165AD0 (sub_180165AD0.c)
 *     sub_180165AE0 @ 0x180165AE0 (sub_180165AE0.c)
 *     sub_180165AF0 @ 0x180165AF0 (sub_180165AF0.c)
 *     sub_180165B00 @ 0x180165B00 (sub_180165B00.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180097690 @ 0x180097690 (sub_180097690.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180097EE0(__int64 a1, _DWORD *a2, __int64 *a3)
{
  int v4; // ebx
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // rsi
  _QWORD *v11; // r8
  _DWORD *v12; // r9

  v4 = 0;
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v7 = a1;
LABEL_8:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return (unsigned int)v4;
  }
  if ( sub_180095C50(v6, &dword_1805EED50) )
  {
    *v9 = a1;
  }
  else
  {
    v10 = a1 + 16;
    if ( sub_180095C50(v8, &stru_1805EED90) )
      *v11 = v10;
    else
      v4 = sub_180097690(v10 + 8, v12, v11);
  }
  if ( v4 >= 0 )
  {
    a1 = *a3;
    goto LABEL_8;
  }
  return (unsigned int)v4;
}
