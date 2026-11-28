/*
 * XREFs of sub_1803C4D50 @ 0x1803C4D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800468F4 @ 0x1800468F4 (sub_1800468F4.c)
 *     sub_1800AA6E0 @ 0x1800AA6E0 (sub_1800AA6E0.c)
 *     sub_1800AF0DC @ 0x1800AF0DC (sub_1800AF0DC.c)
 *     sub_1800AF1CC @ 0x1800AF1CC (sub_1800AF1CC.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D13FC @ 0x1800D13FC (sub_1800D13FC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801434B8 @ 0x1801434B8 (sub_1801434B8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C311C @ 0x1803C311C (sub_1803C311C.c)
 *     sub_1803C455C @ 0x1803C455C (sub_1803C455C.c)
 *     sub_1803C4958 @ 0x1803C4958 (sub_1803C4958.c)
 *     sub_1803C4B70 @ 0x1803C4B70 (sub_1803C4B70.c)
 */

__int64 __fastcall sub_1803C4D50(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  __int64 v7; // rdi
  int v8; // eax
  int v9; // edx
  void *ppvOut[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v12[40]; // [rsp+30h] [rbp-D0h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+88h]

  v2 = sub_1800AF43C();
  sub_1800AF1CC((__int64)v12, v2[1], (__int64)"UnsubscribeFromServices");
  v12[0] = off_180680D40;
  sub_1803C455C((__int64)v12);
  if ( *(_DWORD *)(a1 + 68) )
  {
    ppvOut[0] = 0LL;
    sub_180008184((__int64 *)ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 - 40), &stru_1805F4880, &stru_1805F4890, ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0], *(unsigned int *)(a1 + 68));
      *(_DWORD *)(a1 + 68) = 0;
    }
    sub_180008184((__int64 *)ppvOut);
  }
  sub_1803C4B70((_QWORD *)(a1 - 48));
  sub_1803C4958((__int64 *)(a1 - 48));
  sub_1800CE624((__int64 *)(a1 + 48));
  v3 = *(_QWORD *)(a1 + 56);
  if ( !v3 )
  {
LABEL_9:
    v7 = *(_QWORD *)(a1 + 176);
    if ( v7 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 32LL))(*(_QWORD *)(a1 + 176));
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 545;
        goto LABEL_12;
      }
      ppvOut[0] = 0LL;
      v8 = sub_1801434B8((_QWORD *)(a1 + 176), (__int64 *)ppvOut);
      v5 = v8;
      if ( v8 < 0 )
      {
        v9 = 547;
LABEL_17:
        sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v8);
        sub_1800468F4((__int64 *)ppvOut);
        goto LABEL_20;
      }
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut[0] + 24LL))(ppvOut[0], 0LL);
      v5 = v8;
      if ( v8 < 0 )
      {
        v9 = 548;
        goto LABEL_17;
      }
      sub_1800CE624((__int64 *)(a1 + 176));
      sub_1800468F4((__int64 *)ppvOut);
    }
    sub_1800AF0DC((__int64)v12);
    v5 = 0;
    goto LABEL_20;
  }
  v4 = sub_1800AA6E0(v3, 0LL);
  v5 = v4;
  if ( v4 >= 0 )
  {
    sub_1800D13FC((volatile signed __int32 **)(a1 + 56));
    goto LABEL_9;
  }
  v6 = 539;
LABEL_12:
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v4);
LABEL_20:
  sub_1803C311C(v12);
  return v5;
}
