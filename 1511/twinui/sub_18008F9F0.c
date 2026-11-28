/*
 * XREFs of sub_18008F9F0 @ 0x18008F9F0
 * Callers:
 *     sub_18006A740 @ 0x18006A740 (sub_18006A740.c)
 * Callees:
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_18006A740 @ 0x18006A740 (sub_18006A740.c)
 *     sub_18008EC50 @ 0x18008EC50 (sub_18008EC50.c)
 *     sub_1800904D8 @ 0x1800904D8 (sub_1800904D8.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     sub_180147FDC @ 0x180147FDC (sub_180147FDC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18008F9F0(_QWORD *a1, __int64 a2, __int64 a3)
{
  char v3; // r14
  unsigned int v5; // ebx
  volatile signed __int32 *v6; // rbp
  _QWORD *(__fastcall *v7)(_QWORD *, int **, volatile signed __int32 *, unsigned int, unsigned int); // rdi
  int *v8; // rdi
  __int64 (__fastcall *v9)(_QWORD *, int *); // rbx
  int *v10; // rdi
  void (__fastcall *v11)(int *); // rbx
  __int64 v13; // rbx
  char (__fastcall *v14)(__int64, __int64, __int64); // rsi
  unsigned int v16; // eax
  _QWORD *(__fastcall *v17)(_QWORD *, _QWORD *, volatile signed __int32 *, unsigned int, unsigned int); // rbx
  _QWORD *v18; // rax
  _QWORD v19[5]; // [rsp+30h] [rbp-28h] BYREF
  int *v20; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  if ( (_DWORD)a2 == 9 || (unsigned int)(a2 - 37) <= 3 )
  {
    v5 = 0;
    v3 = 1;
    switch ( (_DWORD)a2 )
    {
      case 9:
        v5 = ((a3 & 4) != 0) + 5;
        break;
      case 0x25:
        v5 = 3;
        break;
      case 0x26:
        v5 = 1;
        break;
      case 0x27:
        v5 = 4;
        break;
      case 0x28:
        v5 = 2;
        break;
    }
    if ( !a1[20] )
      v5 = sub_180147FDC(v5);
    v6 = (volatile signed __int32 *)a1[20];
    v7 = *(_QWORD *(__fastcall **)(_QWORD *, int **, volatile signed __int32 *, unsigned int, unsigned int))(*a1 + 272LL);
    if ( (char *)v7 == (char *)sub_180068E70 )
      sub_180068E70(a1, &v20, v6, v5, 0);
    else
      v7(a1, &v20, v6, v5, 0);
    v8 = v20;
    if ( v20
      || ((v16 = sub_180147FDC(v5),
           v17 = *(_QWORD *(__fastcall **)(_QWORD *, _QWORD *, volatile signed __int32 *, unsigned int, unsigned int))(*a1 + 272LL),
           v17 != sub_180068E70)
        ? (v18 = v17(a1, v19, 0LL, v16, 0))
        : (v18 = sub_180068E70(a1, v19, 0LL, v16, 0)),
          sub_1800904D8(&v20, v18),
          sub_1800905C0(v19),
          (v8 = v20) != 0LL) )
    {
      v9 = *(__int64 (__fastcall **)(_QWORD *, int *))(*a1 + 288LL);
      if ( v9 == sub_18008EC50 )
        sub_18008EC50(a1, v8);
      else
        v9(a1, v8);
      v10 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        v11 = *(void (__fastcall **)(int *))(*(_QWORD *)v10 + 16LL);
        if ( (char *)v11 == (char *)sub_1800964C0 )
          sub_1800964C0(v10);
        else
          v11(v10);
      }
    }
  }
  else
  {
    v13 = a1[20];
    if ( v13 )
    {
      v14 = *(char (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 240LL);
      if ( v14 == sub_18006A740 )
        return sub_18006A740(a1[20], a2, a3);
      else
        return v14(a1[20], (unsigned int)a2, (unsigned int)a3);
    }
  }
  return v3;
}
