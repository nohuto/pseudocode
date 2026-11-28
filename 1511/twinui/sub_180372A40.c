/*
 * XREFs of sub_180372A40 @ 0x180372A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180373A18 @ 0x180373A18 (sub_180373A18.c)
 */

__int64 __fastcall sub_180372A40(_DWORD *a1, void *a2, int a3, int *a4)
{
  int v4; // r14d
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // edi
  int v12; // r15d
  unsigned int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  signed __int32 v17; // r14d
  DWORD NumberOfBytesWritten; // [rsp+38h] [rbp-71h] BYREF
  _DWORD Buffer[4]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v22; // [rsp+50h] [rbp-59h]
  int v23; // [rsp+58h] [rbp-51h]
  int v24; // [rsp+5Ch] [rbp-4Dh]
  int v25; // [rsp+60h] [rbp-49h]
  int v26; // [rsp+64h] [rbp-45h]
  int v27; // [rsp+68h] [rbp-41h]
  int v28; // [rsp+70h] [rbp-39h]
  int v29; // [rsp+74h] [rbp-35h]
  int v30; // [rsp+78h] [rbp-31h]
  int v31; // [rsp+7Ch] [rbp-2Dh]
  int v32; // [rsp+80h] [rbp-29h]
  int v33; // [rsp+84h] [rbp-25h]
  int v34; // [rsp+88h] [rbp-21h]
  int v35; // [rsp+8Ch] [rbp-1Dh]
  int v36; // [rsp+90h] [rbp-19h]
  int v37; // [rsp+94h] [rbp-15h]
  int v38; // [rsp+98h] [rbp-11h]
  int v39; // [rsp+9Ch] [rbp-Dh]
  int v40; // [rsp+A0h] [rbp-9h]
  int v41; // [rsp+A4h] [rbp-5h]
  int v42; // [rsp+A8h] [rbp-1h]
  int v43; // [rsp+ACh] [rbp+3h]

  *a4 = 0;
  v4 = a3 + 50;
  v8 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 160LL))(a1);
  v11 = v4 * v8 + 112;
  v12 = ((_WORD)v4 * (_WORD)v8 + 112) & 0x7FFF;
  if ( (((_WORD)v4 * (_WORD)v8 + 112) & 0x7FFF) != 0 )
  {
    v13 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 160LL))(a1);
    v10 = 0x8000LL;
    v9 = (0x8000 - v12) % v13;
    v4 += (0x8000 - v12) / v13;
    v11 = v11 + 0x8000 - (((_WORD)v11 + 0x8000) & 0x7FFF);
  }
  v14 = a1[16];
  v15 = (unsigned int)a1[17];
  Buffer[0] = 33;
  Buffer[1] = 1;
  Buffer[2] = v14;
  Buffer[3] = sub_180373A18(v15, v9, v10);
  v28 = a1[60];
  v29 = a1[61];
  v30 = a1[62];
  v31 = a1[63];
  v32 = a1[64];
  v33 = a1[65];
  v34 = a1[50];
  v35 = a1[51];
  v36 = a1[52];
  v37 = a1[53];
  v38 = a1[54];
  v39 = a1[55];
  v40 = a1[56];
  v41 = a1[57];
  v42 = a1[58];
  v16 = a1[59];
  v23 = v4;
  v17 = 0;
  v43 = v16;
  v22 = 262046LL;
  v24 = v11;
  v25 = v11;
  v26 = 0;
  v27 = 1897843406;
  if ( WriteFile(a2, Buffer, 0x70u, &NumberOfBytesWritten, 0LL) || (v17 = sub_1800B1F90(), v17 >= 0) )
  {
    if ( !byte_180761D58 )
      v11 += (a3 + 10) * (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 184LL))(a1);
    *a4 = v11;
  }
  return (unsigned int)v17;
}
