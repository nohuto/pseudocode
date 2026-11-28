/*
 * XREFs of sub_18037F850 @ 0x18037F850
 * Callers:
 *     sub_18037F760 @ 0x18037F760 (sub_18037F760.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180247374 @ 0x180247374 (sub_180247374.c)
 *     sub_180378ED4 @ 0x180378ED4 (sub_180378ED4.c)
 *     sub_18037F6B8 @ 0x18037F6B8 (sub_18037F6B8.c)
 *     sub_18037FDA4 @ 0x18037FDA4 (sub_18037FDA4.c)
 *     sub_18038766C @ 0x18038766C (sub_18038766C.c)
 *     sub_180389514 @ 0x180389514 (sub_180389514.c)
 *     sub_180389C98 @ 0x180389C98 (sub_180389C98.c)
 *     sub_18038A644 @ 0x18038A644 (sub_18038A644.c)
 *     sub_180398778 @ 0x180398778 (sub_180398778.c)
 */

__int64 __fastcall sub_18037F850(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, const IID *, volatile signed __int32 **),
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        __int64 a8,
        _QWORD *a9)
{
  const wchar_t *v9; // rsi
  int v12; // eax
  __int64 v13; // rbx
  int v14; // r14d
  bool v15; // r13
  __int64 (__fastcall ***v16)(__int64, void *, __int64 *); // rdi
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned int v21; // edi
  unsigned int v23; // [rsp+50h] [rbp-B0h] BYREF
  char v24[4]; // [rsp+54h] [rbp-ACh] BYREF
  __int64 (__fastcall ***v25)(_QWORD, const IID *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  __int64 v28[2]; // [rsp+70h] [rbp-90h] BYREF
  int v29; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v30; // [rsp+84h] [rbp-7Ch]
  char v31[8]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v32; // [rsp+90h] [rbp-70h]
  __int128 v33; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v34; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v35; // [rsp+B8h] [rbp-48h]
  __int64 v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  __int64 v38; // [rsp+D0h] [rbp-30h]
  volatile signed __int32 *v39[2]; // [rsp+D8h] [rbp-28h] BYREF
  char v40; // [rsp+E8h] [rbp-18h]
  _QWORD *v41; // [rsp+100h] [rbp+0h]
  void (__fastcall ***v42)(_QWORD, const IID *, volatile signed __int32 **); // [rsp+108h] [rbp+8h]
  __int64 v43[10]; // [rsp+110h] [rbp+10h] BYREF
  int v44; // [rsp+160h] [rbp+60h]
  int v45; // [rsp+164h] [rbp+64h]
  int v46; // [rsp+168h] [rbp+68h]
  unsigned int v47; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v48; // [rsp+174h] [rbp+74h]
  int v49; // [rsp+178h] [rbp+78h]
  unsigned int v50; // [rsp+17Ch] [rbp+7Ch]
  int v51; // [rsp+184h] [rbp+84h]
  __int64 v52[3]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v53[4]; // [rsp+1B8h] [rbp+B8h] BYREF
  int v54; // [rsp+1D8h] [rbp+D8h]

  v27 = a8;
  v9 = 0LL;
  v23 = a4;
  v42 = a2;
  v41 = a9;
  *a9 = 0LL;
  sub_180389514(v43);
  v28[0] = 0LL;
  v24[0] = 0;
  sub_180008184(v28);
  v12 = sub_18038766C(0, (_DWORD)a2, a5, a5, 0, a6, a3, 0LL, (__int64)v28);
  v13 = v28[0];
  v14 = v12;
  if ( v12 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v28[0] + 64LL))(v28[0], v24);
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 184LL))(v13, v43);
      if ( v14 >= 0 && v54 == 6 )
        v14 = -2147221502;
    }
  }
  v26 = 0LL;
  v25 = 0LL;
  sub_1800CA7D0((__int64 *)&v25);
  v15 = ((int (__fastcall *)(_QWORD, const IID *, _QWORD))**a2)(a2, &stru_1805F6738, &v25) >= 0;
  sub_1800CA7D0((__int64 *)&v25);
  if ( v14 >= 0 )
  {
    v16 = (__int64 (__fastcall ***)(__int64, void *, __int64 *))v27;
    if ( v27 )
    {
      sub_1800CE624(&v26);
      v17 = (**v16)(v27, &unk_180620130, &v26);
    }
    else
    {
      if ( !v15 )
      {
LABEL_13:
        if ( v14 >= 0 )
        {
          v50 = v23;
          v48 = a6;
          v49 = a3;
          v46 = 2;
          v47 = a5;
          if ( v26 )
          {
            v30 = 0;
            v37 = 0LL;
            v32 = 0LL;
            v33 = 0LL;
            v38 = 0LL;
            v34 = 0LL;
            v35 = 0LL;
            v36 = 0LL;
            v39[0] = 0LL;
            v39[1] = 0LL;
            v40 = 0;
            v29 = a3;
            v14 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 80LL))(v13, v31);
            if ( v14 >= 0 )
            {
              v30 = v23;
              *(_QWORD *)&v32 = v26;
              *((_QWORD *)&v32 + 1) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 72LL))(v13);
              v34 = __PAIR64__(a5, a7);
              v35 = __PAIR64__(a5, a6);
              v36 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 192LL))(v13);
              *(_QWORD *)&v33 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 200LL))(v13);
              *((_QWORD *)&v33 + 1) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL))(v13);
              v38 = 0LL;
              sub_1800B27BC(v39);
              (**v42)(v42, &iid, v39);
              sub_180008184(v53);
              v18 = sub_18038A644(&v29, v53, 3LL);
              v51 = 2;
              v14 = v18;
              if ( v18 < 0 && v15 )
                v14 = 0;
            }
            sub_1800B27BC(v39);
          }
        }
        goto LABEL_20;
      }
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 152LL))(v13, v23);
      if ( v14 < 0 )
        goto LABEL_20;
      sub_1800CE624(&v26);
      v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 40LL))(v13, &v26);
    }
    v14 = v17;
    goto LABEL_13;
  }
LABEL_20:
  sub_180398778(a3, v23, a5, 0, 0, 0, (__int64)&v29);
  if ( v14 >= 0 )
  {
    if ( !v15 )
    {
      v25 = 0LL;
      sub_180008184((__int64 *)&v25);
      v14 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)v13 + 168LL))(
              v13,
              &v25);
      if ( v14 >= 0 )
      {
        v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 144LL))(v13, &v23);
        if ( v14 >= 0 )
        {
          v21 = 1;
          if ( v23 == 1 )
            v21 = 5;
          if ( v23 != 2 || (v21 |= 8u, (unsigned __int8)sub_18037FDA4(v20, v25)) )
          {
            sub_180008184(v52);
            LODWORD(v27) = v33 - DWORD2(v32);
            HIDWORD(v27) = DWORD1(v33) - HIDWORD(v32);
            v14 = sub_180378ED4(v25, &v27, v21, v52);
          }
          else
          {
            v44 = sub_180140BA4(0xFEu);
            v45 = sub_180140BA4(0x34u);
          }
        }
      }
      sub_180008184((__int64 *)&v25);
    }
    if ( v14 >= 0 )
      v14 = sub_180389C98(v13, v43, v41);
  }
  if ( v13 )
    v9 = (const wchar_t *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 72LL))(v13);
  if ( (qword_18075F640 & 8) != 0 )
    sub_180247374(v19, &stru_18065BBB0, v14, v9, a7);
  sub_1800CE624(&v26);
  sub_180008184(v28);
  sub_18037F6B8(v43);
  return (unsigned int)v14;
}
