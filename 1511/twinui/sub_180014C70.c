/*
 * XREFs of sub_180014C70 @ 0x180014C70
 * Callers:
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800119C0 @ 0x1800119C0 (sub_1800119C0.c)
 *     sub_180012D30 @ 0x180012D30 (sub_180012D30.c)
 *     sub_180012E00 @ 0x180012E00 (sub_180012E00.c)
 *     sub_1800130A0 @ 0x1800130A0 (sub_1800130A0.c)
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     sub_180039F38 @ 0x180039F38 (sub_180039F38.c)
 *     sub_18010F420 @ 0x18010F420 (sub_18010F420.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180014C70(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 v3; // r14
  int v4; // edi
  __int64 (__fastcall *v5)(__int64, int); // rsi
  int v6; // eax
  int v7; // esi
  void (__fastcall *v8)(__int64, __int64); // rdi
  int v9; // eax
  int v10; // r12d
  unsigned int v11; // r13d
  __int64 v12; // rbx
  int v13; // r12d
  __int64 (__fastcall *v14)(__int64, int, int, int); // rdi
  int v15; // eax
  unsigned int v16; // r14d
  __int64 (__fastcall *v17)(__int64, int, __int64); // rsi
  int v18; // eax
  __int64 v19; // rbx
  unsigned int v20; // esi
  __int64 (__fastcall *v21)(__int64, int, int, int); // rdi
  int v22; // eax
  __int64 (__fastcall *v23)(__int64, int, __int64); // r14
  int v24; // eax
  int v25; // eax
  unsigned int v26; // edx
  void (__fastcall *v27)(__int64, _QWORD, int *); // r14
  __int64 v30; // [rsp+38h] [rbp-91h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-89h]
  __int64 v32; // [rsp+48h] [rbp-81h] BYREF
  int v33; // [rsp+50h] [rbp-79h]
  unsigned int v34; // [rsp+54h] [rbp-75h]
  unsigned int v35; // [rsp+58h] [rbp-71h]
  __int64 v36; // [rsp+60h] [rbp-69h] BYREF
  int v37; // [rsp+68h] [rbp-61h]
  int v38; // [rsp+70h] [rbp-59h] BYREF
  int v39; // [rsp+74h] [rbp-55h]
  int v40; // [rsp+78h] [rbp-51h]
  int v41; // [rsp+7Ch] [rbp-4Dh]
  _DWORD v42[12]; // [rsp+80h] [rbp-49h] BYREF
  _QWORD v43[3]; // [rsp+B0h] [rbp-19h] BYREF
  int v44; // [rsp+C8h] [rbp-1h]
  int v45; // [rsp+CCh] [rbp+3h]
  int v46; // [rsp+D0h] [rbp+7h]
  int v47; // [rsp+D4h] [rbp+Bh]

  v2 = *(_QWORD *)(a1 + 32);
  v3 = a1;
  v4 = -2147319767;
  v32 = a1;
  v5 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v2 + 80LL);
  if ( v5 == sub_180012E00 )
    v6 = sub_180012E00(v2, 5);
  else
    v6 = v5(v2, 5);
  v35 = v6;
  v7 = v6;
  if ( v6 )
  {
    v8 = *(void (__fastcall **)(__int64, __int64))(**(_QWORD **)(v3 + 32) + 24LL);
    if ( v8 == sub_1800130A0 )
      sub_1800130A0(*(_QWORD *)(v3 + 32), (__int64)v42);
    else
      v8(*(_QWORD *)(v3 + 32), (__int64)v42);
    v9 = sub_180039F38(v42);
    v10 = v42[0];
    v11 = 0;
    v37 = v9;
    v31 = 0;
    v34 = v42[2] - v9 * (v7 - 1) - v42[0];
    if ( a2 )
      goto LABEL_17;
    v12 = *(_QWORD *)(v3 + 32);
    v13 = 0;
    v30 = 0LL;
    sub_1800150B8(&v30);
    v14 = *(__int64 (__fastcall **)(__int64, int, int, int))(*(_QWORD *)v12 + 120LL);
    if ( v14 == sub_180012D30 )
      v15 = sub_180012D30(v12, 0, 1, 0);
    else
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, __int64 *))v14)(v12, 0LL, 1LL, 0LL, &v30);
    v4 = v15;
    if ( v15 >= 0 )
    {
      v16 = v31;
      while ( 1 )
      {
        v17 = *(__int64 (__fastcall **)(__int64, int, __int64))(*(_QWORD *)v30 + 24LL);
        v18 = v17 == sub_1800119C0 ? sub_1800119C0(v30, 5, (__int64)v43) : v17(v30, 5, (__int64)v43);
        if ( v18 < 0 )
          break;
        if ( v46 - v44 > 0 )
          v13 += v46 - v44;
        else
          ++v16;
      }
      v31 = v16;
      v3 = v32;
    }
    v11 = v34 - v13;
    sub_1800150B8(&v30);
    if ( v4 >= 0 )
    {
      v10 = v42[0];
LABEL_17:
      v19 = *(_QWORD *)(v3 + 32);
      v20 = 0;
      v36 = 0LL;
      v33 = v42[1];
      LODWORD(v30) = v42[3];
      sub_1800150B8(&v36);
      v21 = *(__int64 (__fastcall **)(__int64, int, int, int))(*(_QWORD *)v19 + 120LL);
      if ( v21 == sub_180012D30 )
        v22 = sub_180012D30(v19, 0, 1, 0);
      else
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))v21)(v19, 0LL, 1LL);
      v4 = v22;
      while ( 1 )
      {
        if ( v4 < 0
          || ((v23 = *(__int64 (__fastcall **)(__int64, int, __int64))(*(_QWORD *)v36 + 24LL), v23 != sub_1800119C0)
            ? (v24 = v23(v36, 5, (__int64)v43))
            : (v24 = sub_1800119C0(v36, 5, (__int64)v43)),
              v24 < 0) )
        {
          sub_1800150B8(&v36);
          return (unsigned int)v4;
        }
        v32 = 0LL;
        v38 = v44;
        v39 = v45;
        v40 = v46;
        v41 = v47;
        sub_180008184(&v32);
        v4 = (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v43[0])(v43[0], &unk_1805FCF40, &v32);
        if ( v4 >= 0 )
          break;
LABEL_33:
        v10 = v37 + v40;
        v33 = v39;
        LODWORD(v30) = v41;
        sub_180008184(&v32);
      }
      if ( a2 )
      {
        v26 = v34 % v35;
        v25 = v34 / v35;
      }
      else
      {
        v25 = v40 - v38;
        if ( v40 - v38 > 0 )
        {
LABEL_31:
          v40 = v10 + v25;
          v41 = v30;
          v38 = v10;
          v39 = v33;
          v27 = *(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v32 + 96LL);
          if ( (char *)v27 == (char *)sub_18010F420 )
            sub_18010F420(v32, 0LL, &v38);
          else
            v27(v32, 0LL, &v38);
          goto LABEL_33;
        }
        v26 = v11 % v31;
        v25 = v11 / v31;
      }
      if ( v20 < v26 )
        ++v25;
      ++v20;
      goto LABEL_31;
    }
  }
  return (unsigned int)v4;
}
