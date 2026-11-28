/*
 * XREFs of sub_1800206FC @ 0x1800206FC
 * Callers:
 *     sub_1800204E0 @ 0x1800204E0 (sub_1800204E0.c)
 * Callees:
 *     sub_180020AF8 @ 0x180020AF8 (sub_180020AF8.c)
 *     sub_180020DCC @ 0x180020DCC (sub_180020DCC.c)
 *     sub_180048AE4 @ 0x180048AE4 (sub_180048AE4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013F674 @ 0x18013F674 (sub_18013F674.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800206FC(__int64 a1, __int128 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rsi
  int v8; // eax
  __int64 v10; // rdx
  __int64 v11; // r9
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0LL;
  v3 = sub_180020AF8(a1 + 32, &v14);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0(retaddr, 37LL, "Shell\\inc\\CreationThreadDispatcher.h", (unsigned int)v3);
    goto LABEL_7;
  }
  v12 = *a2;
  v5 = (__int64 *)sub_180020DCC(&v15, &v12);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v15;
  v16 = v6;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( !v6 )
  {
    v4 = -2147024882;
    v10 = 44LL;
    v11 = 2147942414LL;
LABEL_11:
    sub_1800E45D0(retaddr, v10, "Shell\\inc\\CreationThreadDispatcher.h", v11);
    goto LABEL_6;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, v6);
  v4 = v8;
  if ( v8 < 0 )
  {
    v11 = (unsigned int)v8;
    v10 = 47LL;
    goto LABEL_11;
  }
LABEL_6:
  sub_180048AE4(&v16);
LABEL_7:
  sub_18013F674(&v14);
  return v4;
}
