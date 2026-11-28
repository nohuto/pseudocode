/*
 * XREFs of sub_1800F0270 @ 0x1800F0270
 * Callers:
 *     sub_180124990 @ 0x180124990 (sub_180124990.c)
 * Callees:
 *     sub_1800ED644 @ 0x1800ED644 (sub_1800ED644.c)
 *     sub_1800F0E48 @ 0x1800F0E48 (sub_1800F0E48.c)
 *     sub_180117D60 @ 0x180117D60 (sub_180117D60.c)
 *     sub_18011F1C0 @ 0x18011F1C0 (sub_18011F1C0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180120540 @ 0x180120540 (sub_180120540.c)
 *     sub_1801278BC @ 0x1801278BC (sub_1801278BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E2B78 @ 0x1801E2B78 (sub_1801E2B78.c)
 *     sub_1801E2BD4 @ 0x1801E2BD4 (sub_1801E2BD4.c)
 *     sub_1801E2C00 @ 0x1801E2C00 (sub_1801E2C00.c)
 *     sub_18022B300 @ 0x18022B300 (sub_18022B300.c)
 *     sub_18022BD4C @ 0x18022BD4C (sub_18022BD4C.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall sub_1800F0270(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rsi
  __int64 v5; // r12
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // r12
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 **v13; // rax
  __int64 *v14; // rdi
  __int64 v15; // r14
  __int64 v16; // rbx
  __int64 v17; // r14
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 v20; // rdx
  __int64 *v21; // rbx
  __int64 v22; // r8
  __int64 v23; // r14
  __int128 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdi
  void (__fastcall *v27)(_QWORD); // rdi
  __int64 **v28; // rax
  __int64 *j; // rax
  __int64 *i; // rax
  __int64 v31; // rax
  int v32; // ecx
  bool v33; // bl
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // [rsp+30h] [rbp-99h] BYREF
  __int64 v37; // [rsp+38h] [rbp-91h] BYREF
  __int64 v38; // [rsp+40h] [rbp-89h] BYREF
  __int64 v39; // [rsp+48h] [rbp-81h] BYREF
  int v40; // [rsp+50h] [rbp-79h] BYREF
  __int64 v41; // [rsp+58h] [rbp-71h]
  __int128 v42; // [rsp+60h] [rbp-69h] BYREF
  __int64 v43; // [rsp+70h] [rbp-59h] BYREF
  __int128 v44; // [rsp+78h] [rbp-51h] BYREF
  _QWORD v45[3]; // [rsp+88h] [rbp-41h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-29h]
  _BYTE v47[8]; // [rsp+A8h] [rbp-21h] BYREF
  _BYTE v48[24]; // [rsp+B0h] [rbp-19h] BYREF
  __int128 v49; // [rsp+C8h] [rbp-1h]
  bool v50; // [rsp+130h] [rbp+67h] BYREF
  __int64 v51; // [rsp+138h] [rbp+6Fh]
  int v52; // [rsp+140h] [rbp+77h]
  int v53; // [rsp+148h] [rbp+7Fh] BYREF

  v52 = a3;
  v51 = a2;
  v45[1] = -2LL;
  v38 = 0LL;
  v36 = 0LL;
  v4 = *(_QWORD *)(a1 + 256);
  v39 = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v42 = 0LL;
  v5 = *(_QWORD *)(a1 + 272);
  v6 = *(_QWORD *)(a1 + 264);
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v4 = v39;
  }
  v7 = v5;
  *((_QWORD *)&v42 + 1) = v5;
  *(_QWORD *)&v42 = v6;
  v53 = 0;
  if ( v4 )
  {
    if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))v4)(v4, &unk_1805F0D30, &v38) >= 0 )
    {
      v41 = v36;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 24LL))(v38, &v36) >= 0
        && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v36 + 104LL))(v36, v51, &v53) >= 0
        && v53 )
      {
        if ( v52 == 8 )
        {
          v45[0] = 0LL;
          v37 = 0LL;
          v8 = v51;
          if ( (*(int (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v51 + 24LL))(
                 v51,
                 1LL,
                 &unk_1805F0D20,
                 &v37) >= 0
            && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v37 + 32LL))(v37, v45) >= 0
            && v6
            && v45[0] != *(_QWORD *)v6 )
          {
            *(_QWORD *)v6 = v45[0];
            v9 = v37;
            if ( v37 )
            {
              v37 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
            if ( (*(int (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v8 + 24LL))(
                   v8,
                   5LL,
                   &unk_1805F0D20,
                   &v37) >= 0 )
            {
              v43 = 0LL;
              (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 32LL))(v37, &v43);
              *(_QWORD *)(v6 + 8) = v43;
            }
            if ( (*(_BYTE *)(v6 + 16) & 1) != 0 )
            {
              v31 = sub_18011F1C0(v48, &v39, &v42);
              sub_1801E2B78(a1 + 232, v31);
              sub_1801E2BD4(v48);
              v32 = *(_DWORD *)(v6 + 16);
              v50 = (v32 & 8) != 0;
              v33 = (v32 & 9) == 1;
              LOBYTE(v34) = 1;
              sub_1800F0E48(a1, v34, 0LL);
              sub_18022BD4C(a1, 2, *(_QWORD *)v6, v33, (__int64)&v50);
              if ( v50 )
                *(_DWORD *)(v6 + 16) |= 8u;
              sub_18022B300(v35, *(_QWORD *)v6);
            }
          }
          v10 = v37;
          if ( v37 )
          {
            v37 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
        else if ( v52 == 6 )
        {
          v13 = (__int64 **)(a1 + 216);
          v14 = **(__int64 ***)(a1 + 216);
          while ( v14 != *v13 )
          {
            v15 = v14[4];
            if ( v4 != v15 )
            {
              if ( v15 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v14[4]);
              v16 = v4;
              v4 = v15;
              v39 = v15;
              if ( v16 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            }
            v17 = v38;
            if ( v38 )
            {
              v38 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
            if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))v4)(v4, &unk_1805F0D30, &v38) >= 0 )
            {
              v40 = 0;
              v18 = v38;
              v41 = v38;
              v19 = v36;
              if ( v36 )
              {
                v36 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
                v18 = v41;
              }
              if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 24LL))(v41, &v36) >= 0
                && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v36 + 104LL))(v36, v51, &v40) >= 0
                && v40 )
              {
                v7 = v14[6];
                v21 = (__int64 *)v14[5];
                if ( v7 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
                  v4 = v39;
                }
                *((_QWORD *)&v42 + 1) = v7;
                *(_QWORD *)&v42 = v21;
                if ( v5 )
                  sub_18011F294(v5, v20);
                v22 = *v21;
                if ( *v21 && (v21[2] & 9) != 0 )
                {
                  v50 = (v21[2] & 8) != 0;
                  sub_18022BD4C(a1, 1, v22, 0, (__int64)&v50);
                }
                if ( v4 == *(_QWORD *)(a1 + 232) )
                {
                  v49 = 0LL;
                  sub_1801E2C00(a1 + 232);
                  sub_1800F0E48(a1, 0LL, 0LL);
                }
                if ( v4 == *(_QWORD *)(a1 + 256) )
                {
                  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 264) + 16LL) & 0x20) != 0 && *(_BYTE *)(a1 + 349) )
                  {
                    *(_BYTE *)(a1 + 349) = 0;
                    sub_1800ED644(a1);
                  }
                  v23 = *(_QWORD *)(a1 + 256);
                  if ( v23 )
                  {
                    *(_QWORD *)(a1 + 256) = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
                  }
                  v44 = 0LL;
                  sub_1801278BC(&v44);
                  v24 = v44;
                  v45[2] = v44;
                  v44 = 0uLL;
                  v46 = *(_QWORD *)(a1 + 272);
                  v25 = v46;
                  *(_OWORD *)(a1 + 264) = v24;
                  if ( v25 )
                    sub_18011F294(v25, *((_QWORD *)&v24 + 1));
                }
                sub_180120540(a1 + 216, v47, v14);
                break;
              }
            }
            v13 = (__int64 **)(a1 + 216);
            if ( !*((_BYTE *)v14 + 25) )
            {
              v28 = (__int64 **)v14[2];
              if ( *((_BYTE *)v28 + 25) )
              {
                for ( i = (__int64 *)v14[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
                {
                  if ( v14 != (__int64 *)i[2] )
                    break;
                  v14 = i;
                }
                v14 = i;
                v13 = (__int64 **)(a1 + 216);
              }
              else
              {
                v14 = (__int64 *)v14[2];
                for ( j = *v28; !*((_BYTE *)j + 25); j = (__int64 *)*j )
                  v14 = j;
                v13 = (__int64 **)(a1 + 216);
              }
            }
          }
        }
      }
    }
  }
  if ( v7 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 8), 0xFFFFFFFF) == 1 )
    {
      v26 = *((_QWORD *)&v42 + 1);
      (***((void (__fastcall ****)(_QWORD))&v42 + 1))(*((_QWORD *)&v42 + 1));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 12), 0xFFFFFFFF) == 1 )
      {
        v27 = *(void (__fastcall **)(_QWORD))(**((_QWORD **)&v42 + 1) + 8LL);
        if ( (char *)v27 == (char *)sub_180117D60 )
          sub_180117D60(*((_QWORD *)&v42 + 1));
        else
          v27(*((_QWORD *)&v42 + 1));
      }
    }
    v4 = v39;
  }
  if ( v4 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v11 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
}
