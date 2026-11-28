/*
 * XREFs of sub_18050AE70 @ 0x18050AE70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 *     sub_180013ED8 @ 0x180013ED8 (sub_180013ED8.c)
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_180039F38 @ 0x180039F38 (sub_180039F38.c)
 *     sub_18003D120 @ 0x18003D120 (sub_18003D120.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050ABF8 @ 0x18050ABF8 (sub_18050ABF8.c)
 */

__int64 __fastcall sub_18050AE70(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  _RTL_CRITICAL_SECTION *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdi
  int v11; // eax
  int v12; // edx
  int v13; // eax
  __int64 v14; // r8
  int v15; // eax
  int v16; // edx
  int v17; // eax
  int v18; // edi
  int v19; // esi
  __int64 v21; // [rsp+20h] [rbp-59h] BYREF
  __int64 v22; // [rsp+28h] [rbp-51h] BYREF
  __int64 v23; // [rsp+30h] [rbp-49h] BYREF
  _RTL_CRITICAL_SECTION *v24; // [rsp+38h] [rbp-41h] BYREF
  int v25; // [rsp+40h] [rbp-39h]
  __int128 v26; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v27[2]; // [rsp+58h] [rbp-21h] BYREF
  _DWORD v28[10]; // [rsp+68h] [rbp-11h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = a1 - 160;
  if ( a1 == 160 )
    v7 = 0LL;
  else
    v7 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v24 = v7;
  v25 = sub_1801142CC(v7, a2);
  v8 = sub_18001401C(a1 - 144, 0LL, 0);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v21 = 0LL;
    v10 = *(_QWORD *)(a1 - 112);
    sub_1800CA7D0(&v21);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)v10 + 136LL))(v10, a2, &v21, 0LL);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 254;
LABEL_18:
      sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp", v11);
LABEL_24:
      sub_1800CA7D0(&v21);
      goto LABEL_25;
    }
    if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 112) + 48LL))(*(_QWORD *)(a1 - 112)) )
    {
      v23 = 0LL;
      v13 = sub_18003D120(&v21, &v23);
      v9 = v13;
      if ( v13 < 0 )
      {
        sub_1800E45D0((int)retaddr, 263, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp", v13);
LABEL_22:
        sub_180008184(&v23);
        goto LABEL_24;
      }
      v22 = 0LL;
      sub_180008184(&v22);
      v15 = sub_18050ABF8(v3, v21, v14, (__int64)&v22);
      v9 = v15;
      if ( v15 < 0 )
      {
        v16 = 265;
LABEL_21:
        sub_1800E45D0((int)retaddr, v16, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp", v15);
        sub_180008184(&v22);
        goto LABEL_22;
      }
      (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 - 112) + 24LL))(*(_QWORD *)(a1 - 112), v28);
      v17 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v22 + 64LL))(v22, v28);
      v18 = v28[0];
      v19 = v28[2];
      if ( (int)(v17 + a3 + sub_180039F38(v28)) > v19 - v18 )
      {
        v15 = sub_180013ED8(a1 - 144, a2, 5u);
        v9 = v15;
        if ( v15 < 0 )
        {
          v16 = 287;
          goto LABEL_21;
        }
      }
      else
      {
        v26 = 0LL;
        (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v21 + 48LL))(v21, 0LL, &v26);
        DWORD2(v26) = a3 + v26;
        (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v23 + 96LL))(v23, 0LL, &v26);
        v27[0] = 0LL;
        v27[1] = 0LL;
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v22 + 96LL))(v22, 0LL, v27);
      }
      sub_180008184(&v22);
      sub_180008184(&v23);
    }
    *(_DWORD *)(a1 - 72) = 1;
    v11 = sub_180013E1C(a1 - 144, 0);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v9 = 0;
      goto LABEL_24;
    }
    v12 = 292;
    goto LABEL_18;
  }
  sub_1800E45D0((int)retaddr, 250, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp", v8);
LABEL_25:
  sub_1801132E8((__int64)&v24);
  return v9;
}
