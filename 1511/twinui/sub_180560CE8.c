/*
 * XREFs of sub_180560CE8 @ 0x180560CE8
 * Callers:
 *     sub_1805CB5DC @ 0x1805CB5DC (sub_1805CB5DC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180560E2C @ 0x180560E2C (sub_180560E2C.c)
 */

__int64 __fastcall sub_180560CE8(IUnknown *punk, volatile signed __int32 *a2, _QWORD *a3)
{
  void *v6; // rdi
  signed int v7; // ebx
  __int64 v8; // rdi
  volatile signed __int32 *v10; // [rsp+20h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-8h] BYREF
  int v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  ppvOut = 0LL;
  sub_1800CA7D0((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(punk, &stru_18060F5E8, &stru_18060F5F8, &ppvOut) < 0 )
    goto LABEL_11;
  v13 = 0LL;
  v6 = ppvOut;
  sub_1800CA7D0(&v13);
  v7 = (*(__int64 (__fastcall **)(void *, int *, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v12, &v13);
  if ( v7 >= 0 )
  {
    if ( v12 == 1 )
    {
      if ( !a2 )
        goto LABEL_9;
      v10 = 0LL;
      v8 = v13;
      sub_180008184((__int64 *)&v10);
      v7 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v8 + 232LL))(v8, &v10);
      if ( v7 >= 0 )
        v7 = (unsigned int)sub_1800C113C(v10, a2) == 0 ? 0x80004004 : 0;
      sub_180008184((__int64 *)&v10);
      if ( v7 >= 0 )
      {
LABEL_9:
        sub_180007414(&v13);
        v7 = 0;
        *a3 = v13;
      }
    }
    else
    {
      v7 = -2147467260;
    }
  }
  sub_1800CA7D0(&v13);
  if ( v7 < 0 )
LABEL_11:
    v7 = sub_180560E2C(punk);
  sub_1800CA7D0((__int64 *)&ppvOut);
  return (unsigned int)v7;
}
