/*
 * XREFs of sub_180115DA0 @ 0x180115DA0
 * Callers:
 *     sub_18015AAC0 @ 0x18015AAC0 (sub_18015AAC0.c)
 * Callees:
 *     sub_180007950 @ 0x180007950 (sub_180007950.c)
 *     sub_1800298B0 @ 0x1800298B0 (sub_1800298B0.c)
 *     sub_18002A290 @ 0x18002A290 (sub_18002A290.c)
 *     sub_1800ED230 @ 0x1800ED230 (sub_1800ED230.c)
 *     sub_1801160C0 @ 0x1801160C0 (sub_1801160C0.c)
 *     sub_180116270 @ 0x180116270 (sub_180116270.c)
 *     sub_18012F120 @ 0x18012F120 (sub_18012F120.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void *__fastcall sub_180115DA0(void *a1, char a2)
{
  bool v2; // zf
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64); // rsi
  __int64 v7; // rsi
  unsigned int v8; // ebp
  unsigned int v9; // r14d
  __int64 v10; // r15
  void (__fastcall *v11)(__int64, __int64, _QWORD, _QWORD); // rdi
  volatile signed __int32 *v12; // rdi
  __int64 (__fastcall *v13)(volatile signed __int32 *); // rsi
  __int64 v14; // rdi
  void (__fastcall *v16)(__int64); // rsi

  v2 = *((_BYTE *)a1 + 40) == 0;
  *(_QWORD *)a1 = &off_18060C2D8;
  *((_QWORD *)a1 + 2) = off_18060C2B8;
  if ( !v2 )
  {
    v5 = *((_QWORD *)a1 + 4);
    if ( v5 )
    {
      v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL);
      if ( (char *)v6 != (char *)sub_180116030 )
      {
        if ( v6 == sub_180116270 )
        {
          sub_180116270(*((_QWORD *)a1 + 4));
          goto LABEL_6;
        }
        if ( v6 == sub_1800298B0 )
        {
          sub_1800298B0(*((_QWORD *)a1 + 4));
          goto LABEL_6;
        }
        if ( v6 != sub_180007950 )
        {
          if ( v6 == sub_18002A290 )
          {
            sub_18002A290(*((_QWORD *)a1 + 4));
            goto LABEL_6;
          }
          if ( v6 != sub_180007950 )
          {
            v6(*((_QWORD *)a1 + 4));
            goto LABEL_6;
          }
        }
        sub_180007950(*((_QWORD *)a1 + 4));
        goto LABEL_6;
      }
      v7 = *(_QWORD *)(v5 + 24);
      v8 = *(_DWORD *)(v5 + 36);
      v9 = *(_DWORD *)(v5 + 32);
      v10 = *(_QWORD *)(v5 + 16);
      v11 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 56LL);
      if ( (char *)v11 == (char *)sub_1801160C0 )
        sub_1801160C0(v7, v10, v9, v8);
      else
        v11(v7, v10, v9, v8);
    }
  }
LABEL_6:
  v12 = (volatile signed __int32 *)*((_QWORD *)a1 + 4);
  if ( v12 )
  {
    *((_QWORD *)a1 + 4) = 0LL;
    v13 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL);
    if ( v13 == sub_1800ED230 )
      sub_1800ED230(v12);
    else
      v13(v12);
  }
  v14 = *((_QWORD *)a1 + 1);
  *((_DWORD *)a1 + 7) = -1073741823;
  *(_QWORD *)a1 = off_18060C2B0;
  if ( v14 )
  {
    v16 = *(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL);
    if ( (char *)v16 == (char *)sub_18012F120 )
      sub_18012F120(v14);
    else
      v16(v14);
    *((_QWORD *)a1 + 1) = 0LL;
  }
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
