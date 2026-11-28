/*
 * XREFs of sub_1803E4D48 @ 0x1803E4D48
 * Callers:
 *     sub_1803E4FD0 @ 0x1803E4FD0 (sub_1803E4FD0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E4CA4 @ 0x1803E4CA4 (sub_1803E4CA4.c)
 */

__int64 __fastcall sub_1803E4D48(__int64 *a1, _QWORD *a2)
{
  unsigned int v3; // edi
  _QWORD *v4; // rax
  __int64 v5; // rsi
  __int64 v6; // r14
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v4 = sub_1803E4CA4(&v10, a2);
  if ( *v4 )
  {
    v5 = *v4 + 24LL;
    v9 = v5;
  }
  else
  {
    v5 = 0LL;
    v9 = 0LL;
  }
  *v4 = 0LL;
  v6 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v5 )
  {
    v9 = 0LL;
    *a1 = v5;
  }
  else
  {
    v3 = -2147024882;
    sub_1800E45D0((int)retaddr, 57, (int)"Shell\\twinui\\MultitaskingView\\idl\\MultitaskingViewTask.h", -2147024882);
  }
  sub_1800CA7D0(&v9);
  return v3;
}
