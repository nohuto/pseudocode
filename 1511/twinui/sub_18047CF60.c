/*
 * XREFs of sub_18047CF60 @ 0x18047CF60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804790E8 @ 0x1804790E8 (sub_1804790E8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18047CF60(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdi
  int v5; // eax
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  v2 = sub_1804790E8((_QWORD *)(a1 + 1400), &v10);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v9 = 0LL;
    v4 = v10;
    sub_180008184(&v9);
    v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v4 + 200LL))(
           v4,
           &xmmword_1806C9580,
           &v9);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
      v3 = v5;
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 32) + 72LL))(a1 - 32);
        v3 = v5;
        if ( v5 >= 0 )
        {
          v3 = 0;
          goto LABEL_11;
        }
        v6 = 2266;
      }
      else
      {
        v6 = 2265;
      }
    }
    else
    {
      v6 = 2264;
    }
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v5);
LABEL_11:
    sub_180008184(&v9);
    goto LABEL_12;
  }
  sub_1800E45D0((int)retaddr, 2262, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v2);
LABEL_12:
  sub_180008184(&v10);
  return v3;
}
