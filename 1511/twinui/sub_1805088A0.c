/*
 * XREFs of sub_1805088A0 @ 0x1805088A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_1800C0864 @ 0x1800C0864 (sub_1800C0864.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180508E00 @ 0x180508E00 (sub_180508E00.c)
 */

__int64 __fastcall sub_1805088A0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r14
  _RTL_CRITICAL_SECTION *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  char v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rdi
  _RTL_CRITICAL_SECTION *v15; // [rsp+30h] [rbp-10h] BYREF
  int v16; // [rsp+38h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  __int64 v19; // [rsp+88h] [rbp+48h] BYREF

  v3 = a1 - 160;
  if ( a1 == 160 )
    v7 = 0LL;
  else
    v7 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v15 = v7;
  v16 = sub_1801142CC(v7, a2);
  v8 = sub_18001401C(a1 - 144, 0LL, 0);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = sub_180508E00(v3, a2, a3);
    v9 = v8;
    if ( v8 >= 0 )
    {
      *(_DWORD *)(a1 - 72) = 1;
      if ( (a3 & 1) != 0 )
        *(_DWORD *)(a1 - 72) |= 0x80040u;
      if ( (a3 & 4) != 0 )
      {
        *(_DWORD *)(a1 - 72) |= 0x20u;
        v11 = 1;
      }
      else
      {
        v11 = 0;
      }
      if ( (a3 & 8) == 0 )
        *(_DWORD *)(a1 - 72) |= 0x10000u;
      if ( (a3 & 2) == 0
        && (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 - 112) + 80LL))(
             *(_QWORD *)(a1 - 112),
             1LL)
        && (!(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 - 112) + 80LL))(
               *(_QWORD *)(a1 - 112),
               4LL)
         || v11) )
      {
        v19 = 0LL;
        v12 = *(_QWORD *)(a1 - 112);
        sub_1800CA7D0(&v19);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, void *, __int64 *))(*(_QWORD *)v12 + 96LL))(
               v12,
               0LL,
               1LL,
               &unk_18060B958,
               &v19) >= 0 )
        {
          v18 = 0LL;
          v13 = v19;
          sub_180008184(&v18);
          if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v13 + 40LL))(v13, &unk_1805F0E38, &v18) >= 0 )
          {
            sub_1800C0864((__int64 *)(a1 - 88), &v18);
            *(_DWORD *)(a1 - 72) |= 2u;
          }
          sub_180008184(&v18);
        }
        sub_1800CA7D0(&v19);
      }
      v8 = sub_180013E1C(a1 - 144, 0);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v9 = 0;
        goto LABEL_28;
      }
      v10 = 187;
    }
    else
    {
      v10 = 141;
    }
  }
  else
  {
    v10 = 138;
  }
  sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp", v8);
LABEL_28:
  sub_1801132E8((__int64)&v15);
  return v9;
}
