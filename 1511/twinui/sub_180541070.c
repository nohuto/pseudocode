/*
 * XREFs of sub_180541070 @ 0x180541070
 * Callers:
 *     sub_1805403E0 @ 0x1805403E0 (sub_1805403E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18054158C @ 0x18054158C (sub_18054158C.c)
 *     sub_1805419F4 @ 0x1805419F4 (sub_1805419F4.c)
 */

void __fastcall sub_180541070(__int64 a1, unsigned __int8 a2, __int64 a3)
{
  PVOID *v5; // rcx
  unsigned __int32 v6; // ebx
  __int64 v7; // rdi
  int v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  RTL_SRWLOCK *v10; // [rsp+68h] [rbp+20h] BYREF

  v5 = (PVOID *)RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x22u, (__int64)&stru_1806D6008, a2);
    v5 = (PVOID *)RequestContext;
  }
  if ( a2 )
  {
    v6 = _InterlockedExchange((volatile __int32 *)(a1 + 104), 0);
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 5u )
    {
      sub_1805419F4(*((_QWORD *)RequestContext + 2), 35LL, a3, v6);
    }
    if ( v6 == 1 )
    {
      sub_1800D466C((RTL_SRWLOCK *)(a1 + 88), &v10);
      if ( *(_BYTE *)(a1 + 100) )
      {
        *(_BYTE *)(a1 + 96) = 1;
        sub_18054158C(a1);
      }
      sub_180133920(&v10);
    }
  }
  else
  {
    if ( v5 != &RequestContext && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 5u )
      sub_18021D04C((__int64)v5[2], 0x24u, (__int64)&stru_1806D6008);
    v9 = 0LL;
    v7 = *(_QWORD *)(a1 + 200);
    sub_180008184(&v9);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 152LL))(v7, &v9) < 0
      || (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 176) + 24LL))(
           *(_QWORD *)(a1 + 176),
           v9,
           &v8) < 0
      || v8 )
    {
      _InterlockedExchange((volatile __int32 *)(a1 + 104), 1);
    }
    sub_180008184(&v9);
  }
}
