/*
 * XREFs of sub_180509190 @ 0x180509190
 * Callers:
 *     sub_1805090A0 @ 0x1805090A0 (sub_1805090A0.c)
 * Callees:
 *     sub_180013DA0 @ 0x180013DA0 (sub_180013DA0.c)
 *     sub_180013ED8 @ 0x180013ED8 (sub_180013ED8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180509370 @ 0x180509370 (sub_180509370.c)
 *     sub_1805094CC @ 0x1805094CC (sub_1805094CC.c)
 */

__int64 __fastcall sub_180509190(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v4; // esi
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // edx
  int v13; // eax
  int v14; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  int v16; // [rsp+60h] [rbp+18h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  *a4 = 0;
  v16 = 0;
  if ( (int)a3 <= 0 )
    goto LABEL_25;
  if ( (int)a3 <= 2 )
  {
    v13 = sub_1805094CC(a1, a2, a3, &v16);
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 100;
      goto LABEL_18;
    }
    goto LABEL_24;
  }
  if ( (int)a3 <= 4 )
  {
    v13 = sub_180509370(a1, a2, a3, &v16);
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 105;
      goto LABEL_18;
    }
LABEL_24:
    v4 = v16;
    goto LABEL_25;
  }
  if ( (_DWORD)a3 == 5 )
  {
    v13 = sub_180013ED8(a1 + 16, a2, 5u);
    v10 = v13;
    if ( v13 >= 0 )
    {
      v4 = 2;
      goto LABEL_25;
    }
    v14 = 93;
LABEL_18:
    sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp", v13);
    return v10;
  }
  if ( (_DWORD)a3 == 6
    && (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 168LL))(*(_QWORD *)(a1 + 48), a2) )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 248LL))(*(_QWORD *)(a1 + 48), 4LL);
    v8 = *(_QWORD *)(a1 + 48);
    v17 = 0LL;
    sub_1800CA7D0(&v17);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)v8 + 136LL))(v8, a2, &v17, 0LL);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 85;
LABEL_13:
      sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp", v9);
      sub_1800CA7D0(&v17);
      return v10;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 224LL))(
           *(_QWORD *)(a1 + 48),
           2LL,
           v17);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 86;
      goto LABEL_13;
    }
    v9 = sub_180013DA0(a1 + 16, a2, 2u);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 87;
      goto LABEL_13;
    }
    sub_1800CA7D0(&v17);
  }
LABEL_25:
  *a4 = v4;
  return 0LL;
}
