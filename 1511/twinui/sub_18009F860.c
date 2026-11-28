/*
 * XREFs of sub_18009F860 @ 0x18009F860
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009C1E8 @ 0x18009C1E8 (sub_18009C1E8.c)
 *     sub_1800A1300 @ 0x1800A1300 (sub_1800A1300.c)
 *     sub_1800AD220 @ 0x1800AD220 (sub_1800AD220.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010A330 @ 0x18010A330 (sub_18010A330.c)
 *     sub_18010B440 @ 0x18010B440 (sub_18010B440.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F59E4 @ 0x1801F59E4 (sub_1801F59E4.c)
 */

__int64 __fastcall sub_18009F860(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // eax
  int v6; // esi
  volatile signed __int64 *v7; // rdi
  __int64 (__fastcall *v8)(); // rbx
  signed __int64 v9; // rax
  signed __int32 v10; // ecx
  signed __int64 v12; // rtt
  void *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int64 *v14; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 + 16;
  sub_18009C1E8(&v14, (__int64 *)(a1 + 16));
  if ( !v14 )
  {
    sub_18010C694(&v14);
    return 0;
  }
  v5 = sub_1800A1300(*(_QWORD *)(v3 + 8), a3);
  v6 = v5;
  if ( v5 < 0 )
    sub_1800E45D0(retaddr, 133LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v5);
  v7 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    v8 = *(__int64 (__fastcall **)())(*v7 + 16);
    if ( v8 == sub_1800A95B0 )
    {
      v9 = *((_QWORD *)v7 + 9);
      while ( v9 >= 0 )
      {
        v10 = v9 - 1;
        v12 = v9;
        v9 = _InterlockedCompareExchange64(v7 + 9, v9 - 1, v9);
        if ( v12 == v9 )
          goto LABEL_9;
      }
      v10 = _InterlockedDecrement((volatile signed __int32 *)(2 * v9 + 16));
LABEL_9:
      if ( v10 )
        goto LABEL_10;
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*v7 + 368))(v7, 1LL);
      v7 = (volatile signed __int64 *)qword_18075FC18;
      if ( !qword_18075FC18 )
        goto LABEL_10;
      v8 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
    }
    else
    {
      if ( (char *)v8 == (char *)sub_1800AD220 )
      {
        sub_1800AD220(v7);
        goto LABEL_10;
      }
      if ( (char *)v8 == (char *)sub_18010A330 )
      {
        sub_18010A330(v7);
        goto LABEL_10;
      }
      if ( (char *)v8 == (char *)sub_18010B440 )
      {
        sub_18010B440(v7);
        goto LABEL_10;
      }
    }
    ((void (__fastcall *)(volatile signed __int64 *))v8)(v7);
  }
LABEL_10:
  if ( v6 < 0 )
    sub_1801F59E4((unsigned int)v6);
  return (unsigned int)v6;
}
