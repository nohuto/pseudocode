/*
 * XREFs of sub_18050B160 @ 0x18050B160
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 *     sub_180013F58 @ 0x180013F58 (sub_180013F58.c)
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     sub_1800C0864 @ 0x1800C0864 (sub_1800C0864.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18050B160(__int64 a1, __int64 a2, char a3)
{
  _RTL_CRITICAL_SECTION *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  char v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rdi
  int v14; // eax
  volatile signed __int32 *v16; // [rsp+30h] [rbp-49h] BYREF
  __int64 v17; // [rsp+38h] [rbp-41h] BYREF
  __int64 v18; // [rsp+40h] [rbp-39h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+48h] [rbp-31h] BYREF
  int v20; // [rsp+50h] [rbp-29h]
  _BYTE v21[16]; // [rsp+60h] [rbp-19h] BYREF
  __int64 v22; // [rsp+70h] [rbp-9h]
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( a1 == 160 )
    v6 = 0LL;
  else
    v6 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v19 = v6;
  v20 = sub_1801142CC(v6, a2);
  v7 = sub_18001401C(a1 - 144, a2, 0);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v16 = 0LL;
    v9 = *(_QWORD *)(a1 - 120);
    sub_1800150B8(&v16);
    v10 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v9 + 112LL))(v9, &v16);
    v11 = 1;
    if ( v10 >= 0 )
    {
      while ( (*(int (__fastcall **)(volatile signed __int32 *, __int64, _BYTE *))(*(_QWORD *)v16 + 24LL))(
                v16,
                1LL,
                v21) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 - 112) + 168LL))(
                *(_QWORD *)(a1 - 112),
                v22) )
          sub_180013F58((_QWORD *)(a1 - 144), v22, (a3 & 1) != 0 ? 10 : 5);
      }
    }
    else
    {
      sub_180145174((int)retaddr, 184, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp", v10);
    }
    *(_DWORD *)(a1 - 72) = 1;
    if ( (a3 & 1) != 0 )
    {
      *(_DWORD *)(a1 - 72) |= 0x40u;
      if ( (a3 & 2) == 0 )
      {
        v18 = 0LL;
        v17 = 0LL;
        v12 = *(_QWORD *)(a1 - 112);
        sub_1800CA7D0(&v18);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, void *, __int64 *))(*(_QWORD *)v12 + 96LL))(
               v12,
               0LL,
               1LL,
               &unk_18060B958,
               &v18) >= 0 )
        {
          v13 = v18;
          sub_180008184(&v17);
          v14 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v13 + 40LL))(
                  v13,
                  &unk_1805F0E38,
                  &v17);
          if ( v14 >= 0 )
          {
            sub_1800C0864((__int64 *)(a1 - 88), &v17);
            *(_DWORD *)(a1 - 72) |= 2u;
          }
          else
          {
            sub_180145174(
              (int)retaddr,
              212,
              (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
              v14);
          }
        }
        sub_180008184(&v17);
        sub_1800CA7D0(&v18);
      }
    }
    else
    {
      v11 = 0;
    }
    if ( (a3 & 4) == 0 )
    {
      *(_DWORD *)(a1 - 72) |= 0x10000u;
      if ( v11 )
        *(_DWORD *)(a1 - 72) |= 0x80000u;
    }
    sub_180013E1C(a1 - 144, 0);
    v8 = 0;
    sub_1800150B8(&v16);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 180, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp", v7);
  }
  sub_1801132E8((__int64)&v19);
  return v8;
}
