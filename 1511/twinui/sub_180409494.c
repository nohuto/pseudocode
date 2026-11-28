/*
 * XREFs of sub_180409494 @ 0x180409494
 * Callers:
 *     _Cnd_register_at_thread_exit_0 @ 0x1804097A0 (_Cnd_register_at_thread_exit_0.c)
 *     sub_18040983C @ 0x18040983C (sub_18040983C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180406FF0 @ 0x180406FF0 (sub_180406FF0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180409494(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  void (__fastcall ***v6)(_QWORD, __int64); // rdi
  int v7; // ebp
  __int64 v8; // rsi
  __int64 v9; // rax
  unsigned int v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = a3;
  v12 = -2LL;
  v11 = 0;
  *a1 = 0LL;
  v6 = (void (__fastcall ***)(_QWORD, __int64))a5;
  if ( !a5 )
    return (unsigned int)-2147024882;
  sub_180406FF0((__int64)&a5, a2, &v13, &v11);
  v8 = a5;
  if ( !a5 )
  {
    v7 = -2147024882;
LABEL_9:
    if ( v6 )
      (**v6)(v6, 1LL);
    goto LABEL_11;
  }
  *(_QWORD *)(a5 + 208) = v6;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v8 + 8) + 104LL))(v8 + 8);
  v6 = 0LL;
  if ( v7 >= 0 )
  {
    v9 = v8;
    v8 = 0LL;
    a5 = 0LL;
    if ( v9 )
      v9 += 136LL;
    *a1 = v9;
    goto LABEL_9;
  }
LABEL_11:
  if ( v8 )
  {
    a5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v8 + 8) + 16LL))(v8 + 8);
  }
  return (unsigned int)v7;
}
