/*
 * XREFs of sub_1805B4460 @ 0x1805B4460
 * Callers:
 *     sub_1805B4100 @ 0x1805B4100 (sub_1805B4100.c)
 *     sub_1805BA328 @ 0x1805BA328 (sub_1805BA328.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_1805B13A4 @ 0x1805B13A4 (sub_1805B13A4.c)
 */

__int64 __fastcall sub_1805B4460(__int64 a1, int a2, char a3)
{
  __int64 *v3; // rdi
  int v6; // r15d
  __int64 v7; // rax
  __int64 *v8; // r12
  __int64 *v9; // rax
  __int64 v10; // rdi
  _DWORD *v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  char v15; // [rsp+20h] [rbp-E0h] BYREF
  char v16; // [rsp+21h] [rbp-DFh] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h] BYREF
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v20[8]; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  int v24; // [rsp+60h] [rbp-A0h]
  int v25; // [rsp+64h] [rbp-9Ch]
  int v26; // [rsp+68h] [rbp-98h]
  int v27; // [rsp+6Ch] [rbp-94h]
  int v28; // [rsp+70h] [rbp-90h]
  int v29; // [rsp+74h] [rbp-8Ch]
  __int64 v30; // [rsp+78h] [rbp-88h]
  __int128 v31; // [rsp+80h] [rbp-80h]
  __int128 v32; // [rsp+90h] [rbp-70h]
  __int128 v33; // [rsp+A0h] [rbp-60h]
  __int128 v34; // [rsp+B0h] [rbp-50h]
  _OWORD v35[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v36[2]; // [rsp+100h] [rbp+0h] BYREF
  int v37; // [rsp+168h] [rbp+68h] BYREF

  v37 = a2;
  v18 = -1;
  v3 = *(__int64 **)(a1 + 56);
  v19 = 0LL;
  v17 = 0LL;
  v6 = 0;
  v7 = *v3;
  if ( (a3 & 2) != 0 )
  {
    v8 = &v19;
    v9 = (__int64 *)(*(__int64 (__fastcall **)(__int64 *, _BYTE *))(v7 + 160))(v3, v20);
    v10 = *(_QWORD *)(a1 + 120);
    v17 = *v9;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *, _QWORD))(*(_QWORD *)v10 + 144LL))(
           v10,
           &v17,
           &v19,
           0LL);
  }
  else
  {
    v8 = (__int64 *)(a1 + 160);
    v17 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64 *, _BYTE *))(v7 + 144))(v3, v20);
  }
  if ( v6 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 320LL))(*(_QWORD *)(a1 + 120)) == 1 )
    {
      v15 = 1;
      if ( (a3 & 1) != 0 )
      {
        v11 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 56) + 112LL))(
                          *(_QWORD *)(a1 + 56),
                          v20);
        LODWORD(v17) = *v11 - *(_DWORD *)(a1 + 208) + v17;
      }
    }
    else
    {
      v15 = 0;
    }
    v12 = *v8;
    v26 = -1;
    v27 = -1;
    *(_QWORD *)&v31 = a1 - 24;
    *((_QWORD *)&v31 + 1) = &v17;
    *(_QWORD *)&v32 = &v15;
    *((_QWORD *)&v32 + 1) = &v37;
    *(_QWORD *)&v33 = &v18;
    *((_QWORD *)&v33 + 1) = &v16;
    *(_QWORD *)&v34 = &v21;
    *((_QWORD *)&v34 + 1) = v36;
    v36[0] = 0LL;
    v36[1] = 0LL;
    v21 = 0;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0;
    v25 = 1;
    v28 = 0;
    v29 = 1;
    v30 = 0LL;
    v16 = 0;
    if ( v12 )
    {
      v35[0] = v31;
      v35[1] = v32;
      v35[2] = v33;
      v35[3] = v34;
      sub_1805B13A4(v12, (__int64)v35);
    }
  }
  v13 = v18;
  sub_1802ED758(&v19);
  return v13;
}
