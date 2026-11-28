/*
 * XREFs of sub_1803A1A10 @ 0x1803A1A10
 * Callers:
 *     sub_18039CF00 @ 0x18039CF00 (sub_18039CF00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18039A90C @ 0x18039A90C (sub_18039A90C.c)
 *     sub_1803A1E88 @ 0x1803A1E88 (sub_1803A1E88.c)
 *     sub_1803A1FB4 @ 0x1803A1FB4 (sub_1803A1FB4.c)
 *     sub_1803A20A8 @ 0x1803A20A8 (sub_1803A20A8.c)
 *     sub_1803A2194 @ 0x1803A2194 (sub_1803A2194.c)
 *     sub_1803A28AC @ 0x1803A28AC (sub_1803A28AC.c)
 *     sub_1803A2980 @ 0x1803A2980 (sub_1803A2980.c)
 *     sub_1803AAE18 @ 0x1803AAE18 (sub_1803AAE18.c)
 */

__int64 __fastcall sub_1803A1A10(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, _DWORD *, __int64 *),
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 (__fastcall **v5)(_QWORD, _DWORD *, __int64 *); // rax
  int v7; // esi
  __int64 *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  bool v11; // r14
  __int64 v12; // rax
  int v13; // edi
  int v14; // eax
  __int64 v15; // rdi
  unsigned int v16; // eax
  int v17; // ecx
  bool v18; // zf
  bool v19; // al
  __int64 v20; // rbx
  __int64 v21; // rdx
  char v22; // al
  __int64 v23; // rax
  __int64 (__fastcall *v24)(__int64, __int64, _OWORD *, __int128 *, unsigned int, _BYTE *); // rbx
  __int64 v25; // rcx
  int v26; // eax
  _BYTE v28[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v30; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v31; // [rsp+54h] [rbp-ACh] BYREF
  int v32; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v33; // [rsp+60h] [rbp-A0h] BYREF
  int v34; // [rsp+70h] [rbp-90h]
  int v35; // [rsp+78h] [rbp-88h]
  int v36; // [rsp+7Ch] [rbp-84h]
  __int64 v37; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  _OWORD v39[8]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v40[8]; // [rsp+110h] [rbp+10h] BYREF

  v5 = *a2;
  v29 = 0LL;
  v7 = (*v5)(a2, dword_1806219A8, &v29);
  if ( v7 >= 0 )
  {
    v34 = 0;
    v36 = 0xFFFFFF;
    v33 = 0LL;
    v37 = 0xFFFFFFLL;
    v35 = 100;
    v38 = 0LL;
    v7 = sub_1803AAE18(v29, &v33);
    if ( v7 < 0
      || (v8 = (__int64 *)(a1 - 368),
          v9 = v29,
          *(_DWORD *)(a1 + 120) = HIDWORD(v37),
          v7 = sub_1803A28AC(a1 - 368, v9),
          v7 < 0) )
    {
LABEL_25:
      sub_18039A90C((LPVOID *)&v33);
      goto LABEL_26;
    }
    memset(v40, 0, sizeof(v40));
    v30 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 252LL);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v29 + 104LL))(v29, a1 + 88, a1 + 84);
    if ( v7 >= 0 )
    {
      v7 = sub_1803A1E88(v10, v29, &v33, v40);
      if ( v7 >= 0 )
        v7 = sub_1803A2980(a1 - 368, v29, v40);
    }
    v31 = 0;
    v11 = 0;
    if ( v7 < 0 )
    {
LABEL_20:
      v20 = *v8;
      LOBYTE(v21) = DirectUI::Element::GetKeyWithin((DirectUI::Element *)(a1 - 368));
      (*(void (__fastcall **)(__int64, __int64))(v20 + 400))(a1 - 368, v21);
      if ( v7 >= 0 )
      {
        v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*v8 + 432))(a1 - 368, v31);
        v39[0] = v40[0];
        v39[1] = v40[1];
        v39[2] = v40[2];
        v39[3] = v40[3];
        v28[0] = v22;
        v23 = *v8;
        v39[4] = v40[4];
        v39[5] = v40[5];
        v24 = *(__int64 (__fastcall **)(__int64, __int64, _OWORD *, __int128 *, unsigned int, _BYTE *))(v23 + 448);
        v39[6] = v40[6];
        v39[7] = v40[7];
        v25 = a1 - 368;
        if ( v11 )
          v26 = v24(v25, v29, v39, &v33, v30, v28);
        else
          v26 = v24(v25, v29, v39, &v33, v30, 0LL);
        v7 = v26;
        sub_1803A2194(a1 - 368, v29, &v33, v30);
      }
      goto LABEL_25;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v29 + 80LL))(v29, &v32);
    if ( v7 >= 0 )
    {
      v12 = *v8;
      if ( *(_QWORD *)(a1 + 56) )
      {
        v13 = v29;
        v14 = (*(__int64 (__fastcall **)(__int64))(v12 + 384))(a1 - 368);
        if ( (unsigned __int8)sub_1803A1FB4((int)a1 - 368, v13, v32, v14, (__int64)&v33) )
          goto LABEL_15;
        v15 = v29;
        v16 = (*(__int64 (__fastcall **)(__int64))(*v8 + 384))(a1 - 368);
        if ( !(unsigned __int8)sub_1803A20A8(a1 - 368, v15, v16) )
          goto LABEL_15;
        v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _OWORD *, __int128 *, __int64, unsigned int *, unsigned int *))(**(_QWORD **)(a1 + 56) + 360LL))(
               *(_QWORD *)(a1 + 56),
               v29,
               v40,
               &v33,
               a5,
               &v30,
               &v31);
        v11 = v7 >= 0;
        if ( v7 < 0 )
          goto LABEL_15;
        v12 = *v8;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(v12 + 408))(a1 - 368, &v33);
    }
LABEL_15:
    v17 = v32 & 2;
    v18 = *(_BYTE *)(a1 + 125) == 0;
    *(_BYTE *)(a1 + 124) = v17 != 0;
    v19 = !v18 || v17;
    *(_BYTE *)(a1 + 125) = v19;
    goto LABEL_20;
  }
LABEL_26:
  sub_180008184(&v29);
  return (unsigned int)v7;
}
