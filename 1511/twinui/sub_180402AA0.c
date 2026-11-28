/*
 * XREFs of sub_180402AA0 @ 0x180402AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180402AA0(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // eax
  int v4; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 64) )
  {
    v7 = 0LL;
    sub_1800CA7D0(&v7);
    v3 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 64))(*(_QWORD *)(a1 + 64), &unk_18060E218, &v7);
    v2 = v3;
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 120LL))(v7, 5LL);
      v2 = v3;
      if ( v3 >= 0 )
      {
        v2 = 0;
        goto LABEL_9;
      }
      v4 = 130;
    }
    else
    {
      v4 = 127;
    }
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v3);
LABEL_9:
    sub_1800CA7D0(&v7);
    return v2;
  }
  v2 = -2147418113;
  sub_1800E45D0(
    (int)retaddr,
    125,
    (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    -2147418113);
  return v2;
}
