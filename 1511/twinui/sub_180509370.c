/*
 * XREFs of sub_180509370 @ 0x180509370
 * Callers:
 *     sub_180509190 @ 0x180509190 (sub_180509190.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180013F58 @ 0x180013F58 (sub_180013F58.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180509370(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v4; // rdi
  BOOL v7; // esi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdi
  int v12; // eax
  int v13; // edx
  __int64 v15[5]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v15[0] = 0LL;
  v4 = *(_QWORD *)(a1 + 48);
  v7 = a3 != 3;
  sub_1800CA7D0(v15);
  v9 = (*(__int64 (__fastcall **)(__int64, BOOL, void *, __int64 *))(*(_QWORD *)v4 + 88LL))(v4, v7, &unk_18060B958, v15);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v17 = 0LL;
    v11 = v15[0];
    sub_180008184(&v17);
    v12 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v11 + 40LL))(v11, &unk_1805F0E38, &v17);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 232LL))(
              *(_QWORD *)(a1 + 48),
              v17,
              a2);
      v10 = v12;
      if ( v12 >= 0 )
      {
        sub_180013F58((_QWORD *)(a1 + 16), v17, 1u);
        *a4 |= 4u;
        v10 = 0;
        goto LABEL_9;
      }
      v13 = 209;
    }
    else
    {
      v13 = 208;
    }
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp", v12);
LABEL_9:
    sub_180008184(&v17);
    goto LABEL_10;
  }
  sub_1800E45D0((int)retaddr, 204, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp", v9);
LABEL_10:
  sub_1800CA7D0(v15);
  return v10;
}
