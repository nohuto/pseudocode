/*
 * XREFs of sub_1800B7E70 @ 0x1800B7E70
 * Callers:
 *     sub_1800B7340 @ 0x1800B7340 (sub_1800B7340.c)
 * Callees:
 *     sub_1800B7BF4 @ 0x1800B7BF4 (sub_1800B7BF4.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203CB0 @ 0x180203CB0 (sub_180203CB0.c)
 */

__int64 __fastcall sub_1800B7E70(RTL_SRWLOCK *a1, __int64 a2, char **a3)
{
  int v6; // r14d
  LPVOID v7; // rdi
  char *v8; // rbx
  char *v9; // rdi
  __int64 v11; // rcx
  char *v12; // rax
  LPVOID pv[3]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-18h] BYREF
  int v15; // [rsp+48h] [rbp-8h]
  char *v16; // [rsp+88h] [rbp+38h] BYREF

  *a3 = 0LL;
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, pv);
  if ( v6 < 0 )
    goto LABEL_9;
  v7 = pv[0];
  v8 = 0LL;
  AcquireSRWLockShared(a1 + 4);
  v16 = 0LL;
  v14[0] = 0LL;
  v14[1] = v7;
  v15 = 1;
  v6 = sub_1800B7BF4((__int64)&a1[-14], (__int64)v14, &v16, 0LL);
  if ( v6 >= 0 )
  {
    v8 = v16;
    v9 = 0LL;
  }
  else
  {
    v9 = v16;
  }
  if ( v9 )
  {
    sub_180203CB0(v9 + 40);
    sub_180203CB0(v9);
    operator delete(v9);
  }
  ReleaseSRWLockShared(a1 + 4);
  if ( v6 >= 0 )
  {
    v11 = *((_QWORD *)v8 + 8);
    if ( v11 )
    {
      if ( (unsigned int)sub_1800C113C(v11, a2) )
      {
        v6 = 0;
LABEL_18:
        v12 = v8;
        v8 = 0LL;
        *a3 = v12;
        goto LABEL_7;
      }
      v6 = -2147023728;
    }
    if ( v6 < 0 )
      goto LABEL_7;
    goto LABEL_18;
  }
LABEL_7:
  if ( v8 )
  {
    sub_180203CB0(v8 + 40);
    sub_180203CB0(v8);
    operator delete(v8);
  }
LABEL_9:
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return (unsigned int)v6;
}
