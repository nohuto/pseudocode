/*
 * XREFs of sub_18009EDC0 @ 0x18009EDC0
 * Callers:
 *     sub_1800BA980 @ 0x1800BA980 (sub_1800BA980.c)
 *     sub_1800FB4A8 @ 0x1800FB4A8 (sub_1800FB4A8.c)
 *     sub_1801DED7C @ 0x1801DED7C (sub_1801DED7C.c)
 *     sub_1803EAAE0 @ 0x1803EAAE0 (sub_1803EAAE0.c)
 * Callees:
 *     sub_18009E5A0 @ 0x18009E5A0 (sub_18009E5A0.c)
 *     sub_1800BA29C @ 0x1800BA29C (sub_1800BA29C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009EDC0(RTL_SRWLOCK *a1, __int64 *a2, unsigned int a3)
{
  char *Ptr; // rdx
  int v7; // edi
  __int64 *v8; // rax
  __int64 v9; // rsi
  int v10; // eax
  unsigned int v11; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  Ptr = (char *)a1[2].Ptr;
  if ( Ptr == a1[4].Ptr && (v7 = sub_1800BA29C(&a1[1], Ptr + 1), v7 < 0) )
  {
    sub_1800E45D0(retaddr, 46LL, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", (unsigned int)v7);
    return (unsigned int)v7;
  }
  else
  {
    v8 = (__int64 *)((char *)a1[1].Ptr + 8 * (__int64)a1[2].Ptr++);
    if ( v8 )
    {
      v9 = *a2;
      *v8 = *a2;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    v10 = sub_18009E5A0(a1, (void (__fastcall *)(__int64, RTL_SRWLOCK *, __int64))sub_18016FBE0, a3, *a2);
    v11 = v10;
    if ( v10 < 0 )
      sub_1800E45D0(retaddr, 47LL, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", (unsigned int)v10);
    return v11;
  }
}
