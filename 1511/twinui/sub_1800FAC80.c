/*
 * XREFs of sub_1800FAC80 @ 0x1800FAC80
 * Callers:
 *     sub_1800FAA04 @ 0x1800FAA04 (sub_1800FAA04.c)
 * Callees:
 *     sub_18009F070 @ 0x18009F070 (sub_18009F070.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FAC80(__int64 a1, RTL_SRWLOCK *a2)
{
  __int64 (__fastcall *v4)(RTL_SRWLOCK *, __int64, _DWORD *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64, _DWORD *))*((_QWORD *)a2->Ptr + 7);
  if ( v4 == sub_18009F070 )
    v5 = sub_18009F070(a2, a1, (_DWORD *)(a1 + 24));
  else
    v5 = v4(a2, a1, (_DWORD *)(a1 + 24));
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0((int)retaddr, 128, (int)"shell\\twinui\\multitaskingview\\lib\\ObservableArray.h", v5);
    return v6;
  }
  else
  {
    if ( *(RTL_SRWLOCK **)(a1 + 32) != a2 )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *))a2->Ptr + 1))(a2);
      v7 = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(a1 + 32) = a2;
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return 0LL;
  }
}
