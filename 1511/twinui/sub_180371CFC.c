/*
 * XREFs of sub_180371CFC @ 0x180371CFC
 * Callers:
 *     sub_18036DD60 @ 0x18036DD60 (sub_18036DD60.c)
 *     sub_18036DDD0 @ 0x18036DDD0 (sub_18036DDD0.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_180371FD4 @ 0x180371FD4 (sub_180371FD4.c)
 */

__int64 __fastcall sub_180371CFC(RTL_SRWLOCK *a1, unsigned int a2)
{
  __int64 v3; // rbp
  int v4; // esi
  __int64 (__fastcall **Ptr)(RTL_SRWLOCK *, _QWORD, __int64 *); // rax
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v3 = a2;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180659E90, a2);
  v4 = sub_180370058((__int64)a1, (unsigned int)v3, &v8);
  if ( v4 < 0 )
    goto LABEL_11;
  if ( (*((_BYTE *)a1[7].Ptr + v3) & 2) == 0 )
  {
    Ptr = (__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD, __int64 *))a1->Ptr;
    v7 = 0LL;
    v4 = Ptr[34](a1, (unsigned int)v3, &v7);
    if ( v4 >= 0 )
    {
      if ( *(_QWORD *)(v8 + 520) == v7 )
      {
        v4 = 0;
        *((_BYTE *)a1[7].Ptr + v3) |= 2u;
        goto LABEL_13;
      }
      v4 = -2147024873;
    }
    AcquireSRWLockExclusive(a1 + 6);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a1->Ptr + 33))(a1, (unsigned int)v3);
    sub_180371FD4(a1, (unsigned int)v3);
    ReleaseSRWLockExclusive(a1 + 6);
  }
  if ( v4 < 0 )
  {
LABEL_11:
    if ( (qword_18075F640 & 0x400) != 0 )
      sub_1800E4BD8(RegHandle, &stru_180659430, v3);
  }
LABEL_13:
  if ( (qword_18075F640 & 8) != 0 )
    sub_18025D628(RegHandle, &stru_180658DD0, v3, v4);
  return (unsigned int)v4;
}
