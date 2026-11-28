/*
 * XREFs of sub_180483250 @ 0x180483250
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804790E8 @ 0x1804790E8 (sub_1804790E8.c)
 *     sub_18047AC90 @ 0x18047AC90 (sub_18047AC90.c)
 *     sub_18047B618 @ 0x18047B618 (sub_18047B618.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180483250(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdi
  int v5; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0LL;
  v2 = sub_1804790E8((_QWORD *)(a1 + 1416), &v9);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v8 = 0LL;
    v4 = v9;
    sub_180008184(&v8);
    if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v4 + 200LL))(v4, &stru_1806C9600, &v8) >= 0
      && **(_DWORD **)(a1 + 400) == 1 )
    {
      v5 = sub_18047AC90((_QWORD *)(a1 - 16));
      v3 = v5;
      if ( v5 < 0 )
      {
        sub_1800E45D0((int)retaddr, 2029, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v5);
LABEL_9:
        sub_180008184(&v8);
        goto LABEL_10;
      }
      sub_18047B618(a1 - 16);
      sub_180008184((__int64 *)(a1 + 376));
    }
    v3 = 0;
    goto LABEL_9;
  }
  sub_1800E45D0((int)retaddr, 2020, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v2);
LABEL_10:
  sub_180008184(&v9);
  return v3;
}
