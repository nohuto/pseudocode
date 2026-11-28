/*
 * XREFs of sub_180024660 @ 0x180024660
 * Callers:
 *     sub_180025ABC @ 0x180025ABC (sub_180025ABC.c)
 * Callees:
 *     sub_180024A30 @ 0x180024A30 (sub_180024A30.c)
 *     sub_180024B24 @ 0x180024B24 (sub_180024B24.c)
 *     sub_180025128 @ 0x180025128 (sub_180025128.c)
 *     sub_180026E80 @ 0x180026E80 (sub_180026E80.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1800F47A0 @ 0x1800F47A0 (sub_1800F47A0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027F544 @ 0x18027F544 (sub_18027F544.c)
 *     sub_18027F72C @ 0x18027F72C (sub_18027F72C.c)
 */

__int64 __fastcall sub_180024660(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        char a3,
        char a4,
        tagPOINT Point,
        _BYTE *a6,
        _QWORD *a7)
{
  __int64 (__fastcall ***v7)(_QWORD, const IID *, __int64 *); // r12
  int v8; // edi
  unsigned __int64 v9; // r14
  int v10; // r13d
  int (__fastcall ****v11)(_QWORD, const IID *, __int64 *); // r15
  int (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // rsi
  int (__fastcall **v13)(_QWORD, const IID *, __int64 *); // rax
  int v14; // r12d
  void (__fastcall *v15)(__int64); // rsi
  void (__fastcall *v16)(__int64); // rsi
  __int64 v17; // r15
  IUnknown *v18; // rsi
  _DWORD *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r14
  int v22; // r8d
  int v23; // r9d
  __int64 (__fastcall *v24)(__int64); // rdi
  int v25; // eax
  __int64 v26; // rdi
  __int64 v27; // rdi
  __int64 v28; // rsi
  char v30; // [rsp+30h] [rbp-81h] BYREF
  char v31; // [rsp+31h] [rbp-80h]
  char v32; // [rsp+32h] [rbp-7Fh]
  __int64 v33; // [rsp+38h] [rbp-79h] BYREF
  __int64 v34; // [rsp+40h] [rbp-71h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, const IID *, __int64 *); // [rsp+48h] [rbp-69h] BYREF
  _BYTE *v36; // [rsp+50h] [rbp-61h]
  _QWORD *v37; // [rsp+58h] [rbp-59h]
  __int64 v38; // [rsp+60h] [rbp-51h]
  char v39[32]; // [rsp+70h] [rbp-41h] BYREF
  _QWORD *v40; // [rsp+90h] [rbp-21h]
  int v41; // [rsp+98h] [rbp-19h]
  int v42; // [rsp+9Ch] [rbp-15h]
  __int64 *v43; // [rsp+A0h] [rbp-11h]
  int v44; // [rsp+A8h] [rbp-9h]
  int v45; // [rsp+ACh] [rbp-5h]

  v38 = a1;
  v7 = a2;
  v35 = a2;
  v8 = -1;
  v9 = 0LL;
  v31 = a4;
  v10 = -2147024809;
  *a6 = 0;
  v32 = a3;
  *a7 = 0LL;
  v11 = (int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 152);
  v36 = a6;
  v37 = a7;
  while ( 1 )
  {
    v12 = *v11;
    if ( *v11 && v7 )
    {
      if ( v12 == (int (__fastcall ***)(_QWORD, const IID *, __int64 *))v7 )
        goto LABEL_16;
      v13 = *v12;
      v34 = 0LL;
      v33 = 0LL;
      if ( (*v13)(v12, &iid, &v34) >= 0 )
        break;
    }
LABEL_14:
    ++v9;
    ++v11;
    if ( v9 >= 9 )
      goto LABEL_17;
  }
  v14 = (**v7)(v7, &iid, &v33);
  if ( v14 >= 0 )
  {
    v15 = *(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL);
    if ( (char *)v15 == (char *)sub_1800F47A0 )
      sub_1800F47A0(v33);
    else
      v15(v33);
  }
  v16 = *(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL);
  if ( (char *)v16 == (char *)sub_1800F47A0 )
    sub_1800F47A0(v34);
  else
    v16(v34);
  if ( v14 < 0 || v34 != v33 )
  {
    v7 = v35;
    goto LABEL_14;
  }
  LODWORD(v7) = (_DWORD)v35;
LABEL_16:
  v8 = v9;
LABEL_17:
  if ( (unsigned int)(v8 - 2) <= 1 || (unsigned int)(v8 - 4) <= 3 )
  {
    v17 = v38;
    v18 = (IUnknown *)(v38 - 120);
    if ( v8 != 2 || !(unsigned __int8)sub_18027F72C(v38 - 120) && !(unsigned __int8)sub_18027F544(v18) )
    {
      v33 = 0LL;
      v19 = *(_DWORD **)(sub_180025128() + 8);
      if ( v19 )
      {
        if ( *v19 )
        {
          LODWORD(v34) = 1;
          LODWORD(v35) = v8;
          sub_180025128();
          v20 = *(_QWORD *)(sub_180025128() + 8);
          if ( *(_DWORD *)v20 > 5u
            && (*(_QWORD *)(v20 + 16) & 0x200000000000LL) != 0
            && (*(_QWORD *)(v20 + 24) & 0x200000000000LL) == *(_QWORD *)(v20 + 24) )
          {
            v42 = 0;
            v45 = 0;
            v40 = &v35;
            v43 = &v34;
            v41 = 4;
            v44 = 4;
            sub_1800AEDB0(v20, &unk_1806421DB, 0LL, 0LL, 4, v39);
          }
        }
      }
      v21 = v8;
      v10 = sub_180024B24(v18);
      if ( v10 < 0 )
      {
LABEL_39:
        v27 = v33;
      }
      else
      {
        v34 = 0LL;
        if ( ((**(int (__fastcall ***)(__int64, __int128 *, __int64 *))v33)(v33, &xmmword_18060B1A0, &v34) < 0
           || ((v24 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v34 + 32LL), v24 != sub_180026E80)
             ? (v25 = v24(v34))
             : (v25 = sub_180026E80(v34)),
               v25))
          && (LOBYTE(v22) = v32, (int)sub_180024A30((int)v18, (int)v7, v22, v23, Point, (__int64)&v30) >= 0)
          && v30
          && !v31 )
        {
          v10 = 0;
          *v36 = 1;
LABEL_36:
          v27 = v33;
        }
        else
        {
          v26 = *(_QWORD *)(v17 + 296);
          if ( v26 )
          {
            *(_QWORD *)(v17 + 296) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          }
          v27 = v33;
          if ( v33 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
            v27 = v33;
          }
          *v37 = v27;
          if ( (qword_18075F640 & 8) != 0 )
          {
            sub_1800E4BD8(RegHandle, &unk_1805F6C28, dword_18063A8A8[v21]);
            goto LABEL_36;
          }
        }
        v28 = v34;
        if ( v34 )
        {
          v34 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
          goto LABEL_39;
        }
      }
      if ( v27 )
      {
        v33 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
    }
  }
  return (unsigned int)v10;
}
