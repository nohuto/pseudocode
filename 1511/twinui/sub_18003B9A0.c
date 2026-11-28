/*
 * XREFs of sub_18003B9A0 @ 0x18003B9A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003B9A0(__int64 a1, int a2, _QWORD *a3)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( !a2 )
  {
    if ( *(_QWORD *)(a1 + 32) )
    {
      sub_180007414((_QWORD *)(a1 + 32));
      *a3 = *(_QWORD *)(a1 + 32);
    }
    return 0LL;
  }
  if ( a2 <= 0 )
    return 0LL;
  if ( a2 <= 2 )
  {
    if ( !*(_QWORD *)(a1 + 32) )
      return 0LL;
    v13 = 0LL;
    sub_1800CE624(&v13);
    v10 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32))(
            *(_QWORD *)(a1 + 32),
            &unk_1805FCBF0,
            &v13);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v13 + 24LL))(
              v13,
              a1 - 8,
              (unsigned int)a2,
              a3);
      v8 = v10;
      if ( v10 >= 0 )
        goto LABEL_17;
      v11 = 248LL;
    }
    else
    {
      v11 = 247LL;
    }
    sub_1800E45D0(retaddr, v11, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", (unsigned int)v10);
LABEL_17:
    sub_1800CE624(&v13);
    return v8;
  }
  if ( a2 != 3 )
  {
    if ( a2 != 4 || *(_QWORD *)(a1 + 32) )
      return 0LL;
    v7 = (***(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 56))(*(_QWORD *)(a1 + 56), &unk_1805EEBD0, a3);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 238LL;
LABEL_15:
      sub_1800E45D0(retaddr, v9, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", (unsigned int)v7);
      return v8;
    }
    return v8;
  }
  if ( *(_QWORD *)(a1 + 32) )
    return 0LL;
  v7 = (***(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 40))(*(_QWORD *)(a1 + 40), &unk_1805EEBD0, a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 231LL;
    goto LABEL_15;
  }
  return v8;
}
