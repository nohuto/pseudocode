/*
 * XREFs of sub_180508E00 @ 0x180508E00
 * Callers:
 *     sub_1805088A0 @ 0x1805088A0 (sub_1805088A0.c)
 * Callees:
 *     sub_180013F58 @ 0x180013F58 (sub_180013F58.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180599F18 @ 0x180599F18 (sub_180599F18.c)
 */

__int64 __fastcall sub_180508E00(__int64 a1, __int64 a2, char a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  __int64 v10; // rdi
  int v11; // eax
  int v12; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 48) + 136LL))(
         *(_QWORD *)(a1 + 48),
         a2,
         0LL,
         &v14);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 306;
LABEL_3:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp", v6);
    return v7;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 232LL))(
         *(_QWORD *)(a1 + 48),
         a2,
         0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 309;
    goto LABEL_3;
  }
  sub_180013F58((_QWORD *)(a1 + 16), a2, (8 * (a3 & 1)) | 2);
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 80LL))(*(_QWORD *)(a1 + 48), 4LL) > 1 )
  {
    v15 = 0LL;
    v10 = *(_QWORD *)(a1 + 48);
    sub_1800CA7D0(&v15);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v10 + 88LL))(
            v10,
            v14,
            &unk_18060B958,
            &v15);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 316;
LABEL_12:
      sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp", v11);
      sub_1800CA7D0(&v15);
      return v7;
    }
    v11 = sub_180599F18(a1 + 16, v15);
    v7 = v11;
    if ( v11 < 0 )
    {
      v12 = 317;
      goto LABEL_12;
    }
    sub_1800CA7D0(&v15);
  }
  return 0LL;
}
