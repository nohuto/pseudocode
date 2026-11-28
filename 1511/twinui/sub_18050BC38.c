/*
 * XREFs of sub_18050BC38 @ 0x18050BC38
 * Callers:
 *     sub_18050B9F0 @ 0x18050B9F0 (sub_18050B9F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050B88C @ 0x18050B88C (sub_18050B88C.c)
 *     sub_18050BAF8 @ 0x18050BAF8 (sub_18050BAF8.c)
 */

__int64 __fastcall sub_18050BC38(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  bool v5; // sf
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  int v10; // eax
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  char v13; // [rsp+50h] [rbp+18h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned __int8)sub_18050BAF8() && !sub_1800C00A0(a2) )
    return 2147943800LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, int (__fastcall ***)(_QWORD, void *, __int64 *)))(**(_QWORD **)(a1 + 48)
                                                                                               + 168LL))(
         *(_QWORD *)(a1 + 48),
         a2) )
  {
    return 0LL;
  }
  v5 = (*(int (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)(a1 + 48) + 152LL))(*(_QWORD *)(a1 + 48), 0LL, &v13) < 0;
  v6 = **(_QWORD **)(a1 + 48);
  if ( v5 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(v6 + 72))(*(_QWORD *)(a1 + 48)) <= 1 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 48) + 216LL))(
             *(_QWORD *)(a1 + 48),
             a2,
             1LL);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 132;
        goto LABEL_9;
      }
      return 0LL;
    }
    v14 = 0LL;
    sub_180008184(&v14);
    v10 = sub_18050B88C(a1, &v14);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 232LL))(
              *(_QWORD *)(a1 + 48),
              v14,
              a2);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v8 = 0;
        goto LABEL_19;
      }
      v11 = 140;
    }
    else
    {
      v11 = 139;
    }
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp", v10);
LABEL_19:
    sub_180008184(&v14);
    return v8;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v6 + 232))(*(_QWORD *)(a1 + 48), 0LL, a2);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  v9 = 125;
LABEL_9:
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp", v7);
  return v8;
}
