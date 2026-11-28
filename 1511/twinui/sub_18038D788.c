/*
 * XREFs of sub_18038D788 @ 0x18038D788
 * Callers:
 *     sub_18038D1C0 @ 0x18038D1C0 (sub_18038D1C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18038D33C @ 0x18038D33C (sub_18038D33C.c)
 */

__int64 __fastcall sub_18038D788(__int64 a1, const WCHAR *a2, __int64 a3, _BYTE *a4)
{
  char v7; // si
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  char v12; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v11 = a1;
  v13 = 0LL;
  *a4 = 0;
  v7 = 0;
  sub_180008184(&v13);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 104LL))(a3, &v13);
  if ( v8 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const WCHAR *, __int64 *))(*(_QWORD *)v13 + 80LL))(v13, a2, &v11) < 0 )
    {
      v8 = 0;
LABEL_7:
      v7 = 1;
      goto LABEL_8;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v13 + 216LL))(v13, (unsigned int)v11, &v12);
    if ( v8 >= 0 && (v12 & 0x40) == 0 )
      goto LABEL_7;
  }
LABEL_8:
  sub_180008184(&v13);
  if ( v8 >= 0 )
  {
    if ( v7 )
    {
      v8 = sub_18038D33C(v9, a2, a3);
      if ( v8 >= 0 )
        *a4 = 1;
    }
  }
  sub_180008184(&v13);
  return (unsigned int)v8;
}
