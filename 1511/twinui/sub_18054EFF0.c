/*
 * XREFs of sub_18054EFF0 @ 0x18054EFF0
 * Callers:
 *     sub_18054F33C @ 0x18054F33C (sub_18054F33C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054F250 @ 0x18054F250 (sub_18054F250.c)
 */

__int64 __fastcall sub_18054EFF0(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  v14 = 0;
  v7 = sub_18054F250(a3, &v14);
  if ( v7 >= 0 )
  {
    if ( !v14 )
    {
      *a4 = a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      return (unsigned int)v7;
    }
    v8 = *a1;
    v12 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v8 + 104))(a1, &v12);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( (v14 & 0x11) != 0 || v14 == 2 )
    {
      v9 = *a1;
      v13 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64 *))(v9 + 144))(a1, a2, 2LL, &v13);
      if ( v7 < 0 )
      {
LABEL_12:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        return (unsigned int)v7;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 64LL))(v12, v13, v14);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 64LL))(v12, a2, v14);
    }
    if ( v7 >= 0 )
    {
      v10 = v12;
      *a4 = v12;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    }
    goto LABEL_12;
  }
  return (unsigned int)v7;
}
