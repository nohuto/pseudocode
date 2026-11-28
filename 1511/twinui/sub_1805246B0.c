/*
 * XREFs of sub_1805246B0 @ 0x1805246B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805246B0(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // edx
  int v7; // eax
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+28h]
  __int64 v11; // [rsp+50h] [rbp+30h] BYREF
  RTL_SRWLOCK *v12; // [rsp+60h] [rbp+40h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 80) + 32LL))(*(_QWORD *)(a1 + 80), &v12);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 96) + 128LL))(*(_QWORD *)(a1 + 96), 0LL);
  if ( v4 < 0 )
    sub_180145174((int)retaddr, 213, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp", v4);
  if ( *(_DWORD *)(a1 + 136) )
  {
    v11 = 0LL;
    sub_1800CA7D0(&v11);
    v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805F7360,
           &stru_1805F7360,
           &v11);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 32LL))(v11, *(unsigned int *)(a1 + 136));
      if ( v5 >= 0 )
      {
LABEL_9:
        *(_DWORD *)(a1 + 136) = 0;
        sub_1800CA7D0(&v11);
        goto LABEL_10;
      }
      v6 = 219;
    }
    else
    {
      v6 = 217;
    }
    sub_180145174((int)retaddr, v6, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp", v5);
    goto LABEL_9;
  }
LABEL_10:
  if ( *(_DWORD *)(a1 + 140) )
  {
    v11 = 0LL;
    sub_1800CA7D0(&v11);
    v7 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805F5278,
           &stru_1805F5278,
           &v11);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 80LL))(v11, *(unsigned int *)(a1 + 140));
      if ( v7 >= 0 )
      {
LABEL_16:
        *(_DWORD *)(a1 + 140) = 0;
        sub_1800CA7D0(&v11);
        goto LABEL_17;
      }
      v8 = 229;
    }
    else
    {
      v8 = 227;
    }
    sub_180145174((int)retaddr, v8, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp", v7);
    goto LABEL_16;
  }
LABEL_17:
  sub_180133920(&v12);
  return 0LL;
}
