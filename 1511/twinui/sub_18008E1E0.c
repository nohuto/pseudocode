/*
 * XREFs of sub_18008E1E0 @ 0x18008E1E0
 * Callers:
 *     sub_180066140 @ 0x180066140 (sub_180066140.c)
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 * Callees:
 *     sub_180074DD0 @ 0x180074DD0 (sub_180074DD0.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_1800887E0 @ 0x1800887E0 (sub_1800887E0.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_18008A930 @ 0x18008A930 (sub_18008A930.c)
 *     sub_18008A9E8 @ 0x18008A9E8 (sub_18008A9E8.c)
 *     sub_18008B270 @ 0x18008B270 (sub_18008B270.c)
 *     sub_18008BDE0 @ 0x18008BDE0 (sub_18008BDE0.c)
 *     sub_18008D6F0 @ 0x18008D6F0 (sub_18008D6F0.c)
 *     sub_180090AA0 @ 0x180090AA0 (sub_180090AA0.c)
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012E1F8 @ 0x18012E1F8 (sub_18012E1F8.c)
 *     sub_18012E400 @ 0x18012E400 (sub_18012E400.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18008E1E0(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // edx
  __int64 (__fastcall *v4)(__int64, unsigned int *, unsigned int, __int64); // rdi
  volatile signed __int32 *v5; // rbx
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rdi
  int v7; // eax
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64, volatile signed __int32 **); // rbx
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rax
  int v14; // edi
  int v15; // ebx
  __int64 v16; // r14
  int v17; // esi
  int v18; // eax
  unsigned int v19; // ebx
  volatile signed __int32 *v20; // rbx
  __int64 (__fastcall *v21)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v22; // rbx
  __int64 (__fastcall *v23)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v24)(_QWORD, void *, __int64 *); // rdi
  int v25; // eax
  __int64 (__fastcall *v26)(__int64); // rdi
  __int64 v27; // rdi
  volatile signed __int32 *v28; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+48h] [rbp-C0h] BYREF
  __int64 *v31[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v32; // [rsp+60h] [rbp-A8h] BYREF
  _DWORD v33[134]; // [rsp+78h] [rbp-90h] BYREF
  volatile signed __int32 *v34; // [rsp+290h] [rbp+188h]
  void *retaddr; // [rsp+2D0h] [rbp+1C8h]

  v1 = *(_QWORD *)(a1 + 80);
  if ( v1 )
  {
    v3 = *(_DWORD *)(a1 + 52);
    LODWORD(v32) = *(_DWORD *)(a1 + 48);
    DWORD2(v32) = v32 + 1;
    DWORD1(v32) = v3;
    HIDWORD(v32) = v3 + 1;
    v4 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(*(_QWORD *)v1 + 24LL);
    if ( v4 == sub_18007A000 )
      sub_18007A000(v1, (unsigned int *)&v32, 0, 0LL);
    else
      v4(v1, (unsigned int *)&v32, 0, 0LL);
  }
  if ( !*(_DWORD *)(a1 + 920) )
  {
    v5 = *(volatile signed __int32 **)(a1 + 848);
    v28 = v5;
    if ( v5 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    sub_180088B08((__int64 *)v31, (__int64 *)&v28, (__int64 *)&xmmword_1805EE448, 0LL);
    if ( v5 )
    {
      v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
      if ( v6 == sub_1800887E0 )
        sub_1800887E0(v5);
      else
        v6(v5);
    }
    v7 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
    DWORD2(v32) = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
    *(_QWORD *)&v32 = 0LL;
    HIDWORD(v32) = v7;
    if ( !(unsigned __int8)sub_1800DA714(&v32) )
    {
      v8 = *(_QWORD *)a1;
      v28 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(v8 + 56);
      if ( (char *)v9 == (char *)sub_180074DD0 )
        v10 = sub_180074DD0(a1, &v28);
      else
        v10 = v9(a1, &v28);
      if ( v10 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 816) )
          goto LABEL_21;
        sub_18008B270((__int64)v33, (_OWORD *)(a1 + 248), (_QWORD *)(a1 + 840), &v32, (__int64)v28);
        v13 = sub_18008A9E8(v33, &v30, v11, v12);
        v14 = v33[13];
        v15 = v33[12];
        v16 = (__int64)v13;
        v17 = *((_DWORD *)v13 + 1);
        sub_18012E400(a1 + 760);
        *(_DWORD *)(a1 + 760) = v15;
        *(_DWORD *)(a1 + 764) = v14;
        *(_DWORD *)(a1 + 768) = v17;
        v18 = sub_18008A930((__int64)v33, a1 + 760, v16);
        v19 = v18;
        if ( v18 < 0 )
        {
          sub_1800E45D0(retaddr, 187LL, "shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp", (unsigned int)v18);
          sub_180145174(retaddr, 655LL, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v19);
        }
        v20 = v34;
        if ( v34 )
        {
          v34 = 0LL;
          v21 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL);
          if ( v21 == sub_18008BDE0 )
            sub_18008BDE0(v20);
          else
            v21(v20);
        }
        if ( *(_QWORD *)(a1 + 816) )
LABEL_21:
          sub_18012E1F8(a1 + 760, &v32);
      }
      v22 = v28;
      if ( v28 )
      {
        v28 = 0LL;
        v23 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL);
        if ( v23 == sub_18008BDE0 )
          sub_18008BDE0(v22);
        else
          v23(v22);
      }
    }
    v29 = 0LL;
    if ( *(_QWORD *)(a1 + 72) )
    {
      v24 = ***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 72);
      v25 = (char *)v24 == (char *)sub_180090AA0
          ? sub_180090AA0(*(_QWORD *)(a1 + 72), &unk_1805EEB90, &v29)
          : v24(*(_QWORD *)(a1 + 72), &unk_1805EEB90, &v29);
      if ( v25 >= 0 )
      {
        v26 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 80LL);
        if ( v26 == sub_18008D6F0 )
          sub_18008D6F0(v29);
        else
          v26(v29);
      }
    }
    v27 = v29;
    *(_BYTE *)(a1 + 932) = 0;
    if ( v27 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    sub_180088A04(v31);
  }
}
