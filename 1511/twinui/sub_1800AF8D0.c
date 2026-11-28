/*
 * XREFs of sub_1800AF8D0 @ 0x1800AF8D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009BD20 @ 0x18009BD20 (sub_18009BD20.c)
 *     sub_1800D4B70 @ 0x1800D4B70 (sub_1800D4B70.c)
 *     sub_1800D4E50 @ 0x1800D4E50 (sub_1800D4E50.c)
 *     sub_180125E00 @ 0x180125E00 (sub_180125E00.c)
 *     sub_1801263D0 @ 0x1801263D0 (sub_1801263D0.c)
 *     sub_180126660 @ 0x180126660 (sub_180126660.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AF8D0(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v4)(__int64, __int64); // rbx
  int v5; // eax
  int v6; // edi
  unsigned __int64 v7; // r13
  __int64 v8; // r12
  __int64 v9; // rax
  _QWORD *v10; // rbx
  void (__fastcall ***v11)(_QWORD, const IID *, _QWORD **); // rdi
  _QWORD *v12; // rdi
  int v13; // eax
  _QWORD *v14; // rsi
  void (__fastcall *v16)(_QWORD, const IID *, _QWORD **); // rbx
  _QWORD *v17; // [rsp+60h] [rbp+40h] BYREF
  __int64 v18; // [rsp+70h] [rbp+50h]

  v18 = a3;
  v4 = *(__int64 (__fastcall **)(__int64, __int64))(*a1 + 80LL);
  if ( v4 == sub_18009BD20 )
    v5 = sub_18009BD20((__int64)a1, a2);
  else
    v5 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64))v4)(a1, a2, a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    do
    {
      if ( v7 >= a1[3] )
        break;
      v9 = a1[2];
      v10 = 0LL;
      v17 = 0LL;
      v11 = *(void (__fastcall ****)(_QWORD, const IID *, _QWORD **))(v8 + v9 + 16);
      if ( !v11 )
        goto LABEL_7;
      v16 = **v11;
      if ( (char *)v16 == (char *)sub_1800D4B70 )
      {
        sub_1800D4B70(v11, &stru_1805EF450, &v17);
      }
      else if ( (char *)v16 == (char *)sub_180125E00 )
      {
        sub_180125E00(v11, &stru_1805EF450, &v17);
      }
      else if ( (char *)v16 == (char *)sub_1800D4E50 )
      {
        sub_1800D4E50(v11, &stru_1805EF450, &v17);
      }
      else if ( (char *)v16 == (char *)sub_180126660 )
      {
        sub_180126660(v11, &stru_1805EF450, &v17);
      }
      else if ( (char *)v16 == (char *)sub_1801263D0 )
      {
        sub_1801263D0(v11, &stru_1805EF450, &v17);
      }
      else
      {
        v16(v11, &stru_1805EF450, &v17);
      }
      v10 = v17;
      if ( !v17 )
      {
LABEL_7:
        if ( a1 != (_QWORD *)-8LL )
        {
          (*(void (__fastcall **)(_QWORD *))(a1[1] + 8LL))(a1 + 1);
          v10 = v17;
        }
        v12 = v10;
        v10 = a1 + 1;
        v17 = a1 + 1;
        if ( v12 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v12 + 16LL))(v12);
          v10 = v17;
        }
      }
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)v18 + 24LL))(
              v18,
              v8 + a1[2],
              v10,
              v8 + a1[2] + 24);
      v14 = v17;
      v6 = v13;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
      }
      ++v7;
      v8 += 32LL;
    }
    while ( v6 >= 0 );
  }
  return (unsigned int)v6;
}
