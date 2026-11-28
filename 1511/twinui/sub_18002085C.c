/*
 * XREFs of sub_18002085C @ 0x18002085C
 * Callers:
 *     sub_180020D60 @ 0x180020D60 (sub_180020D60.c)
 * Callees:
 *     sub_180020AF8 @ 0x180020AF8 (sub_180020AF8.c)
 *     sub_180020B34 @ 0x180020B34 (sub_180020B34.c)
 *     sub_180048AE4 @ 0x180048AE4 (sub_180048AE4.c)
 *     sub_180096BC0 @ 0x180096BC0 (sub_180096BC0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013F674 @ 0x18013F674 (sub_18013F674.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002085C(__int64 a1, __int64 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rsi
  int v9; // eax
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // [rsp+20h] [rbp-10h] BYREF
  char v14; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v16; // [rsp+60h] [rbp+30h] BYREF
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF
  __int64 v18; // [rsp+78h] [rbp+48h] BYREF

  v16 = 0LL;
  v3 = sub_180020AF8(a1 + 32, &v16);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = *a2;
    v13 = v5;
    if ( v5 )
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 140));
    v14 = *((_BYTE *)a2 + 8);
    v6 = (__int64 *)sub_180020B34(&v17, &v13);
    v7 = *v6;
    *v6 = 0LL;
    v8 = v17;
    v18 = v7;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v13 )
      sub_180096BC0();
    if ( v7 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, v7);
      v4 = v9;
      if ( v9 >= 0 )
      {
LABEL_10:
        sub_180048AE4(&v18);
        goto LABEL_11;
      }
      v12 = (unsigned int)v9;
      v11 = 47LL;
    }
    else
    {
      v4 = -2147024882;
      v11 = 44LL;
      v12 = 2147942414LL;
    }
    sub_1800E45D0(retaddr, v11, "Shell\\inc\\CreationThreadDispatcher.h", v12);
    goto LABEL_10;
  }
  sub_1800E45D0(retaddr, 37LL, "Shell\\inc\\CreationThreadDispatcher.h", (unsigned int)v3);
LABEL_11:
  sub_18013F674(&v16);
  if ( *a2 )
  {
    *a2 = 0LL;
    sub_180096BC0();
  }
  return v4;
}
