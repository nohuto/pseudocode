/*
 * XREFs of sub_180506290 @ 0x180506290
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180506290(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v11 = a3;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 40LL))(v3, &v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 355;
LABEL_3:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v6);
    return v7;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 72LL))(*(_QWORD *)(a1 + 64));
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 356;
    goto LABEL_3;
  }
  if ( !a2 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 80LL))(*(_QWORD *)(a1 + 64));
  return 0LL;
}
