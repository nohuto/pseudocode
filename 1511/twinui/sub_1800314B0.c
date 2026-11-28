/*
 * XREFs of sub_1800314B0 @ 0x1800314B0
 * Callers:
 *     sub_18002CE90 @ 0x18002CE90 (sub_18002CE90.c)
 *     sub_18002F16C @ 0x18002F16C (sub_18002F16C.c)
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180079F20 @ 0x180079F20 (sub_180079F20.c)
 *     sub_18007C0A0 @ 0x18007C0A0 (sub_18007C0A0.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180096DC0 @ 0x180096DC0 (sub_180096DC0.c)
 *     sub_180096DE0 @ 0x180096DE0 (sub_180096DE0.c)
 *     sub_18011DCA0 @ 0x18011DCA0 (sub_18011DCA0.c)
 *     sub_18011DDB0 @ 0x18011DDB0 (sub_18011DDB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800314B0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), char a3)
{
  _QWORD *v3; // rsi
  void (__fastcall *v7)(__int64); // rbx
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(_QWORD, __int64); // r15
  int v11; // eax
  __int64 v12; // r8
  int v13; // edi
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(_QWORD, __int64, __int64, __int64); // rdi
  int v16; // eax
  __int64 v17; // rsi
  void (__fastcall *v18)(__int64); // rsi
  __int64 v20; // [rsp+20h] [rbp-20h]
  _BYTE v21[24]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v22; // [rsp+70h] [rbp+30h] BYREF
  __int64 v23; // [rsp+78h] [rbp+38h] BYREF

  v3 = (_QWORD *)(a1 - 16);
  v20 = a1 - 16;
  if ( a1 != 16 )
  {
    v7 = *(void (__fastcall **)(__int64))(*v3 + 8LL);
    if ( (char *)v7 == (char *)sub_180096DC0 )
      sub_180096DC0(a1 - 16);
    else
      v7(a1 - 16);
  }
  v8 = v3[55];
  v23 = v8;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  sub_180088B08(v21, &v23, &xmmword_1805EE448, 0LL);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  v22 = 0LL;
  if ( !a2 || (sub_180008184(&v22), v13 = (**a2)(a2, &unk_1806B1248, &v22), v13 >= 0) )
  {
    v9 = v3 ? a1 + 8 : 0LL;
    v10 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 432) + 32LL);
    if ( v10 == sub_180079F20 )
      v11 = sub_180079F20(*(_QWORD *)(a1 + 432), v9);
    else
      v11 = v10 == sub_18011DDB0 ? sub_18011DDB0(*(_QWORD *)(a1 + 432), v9) : v10(*(_QWORD *)(a1 + 432), v9);
    v13 = v11;
    if ( v11 >= 0 )
    {
      if ( v3 )
        v14 = a1 + 8;
      else
        v14 = 0LL;
      v15 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 432) + 24LL);
      if ( v15 == sub_18007C0A0 )
      {
        LOBYTE(v12) = a3;
        v16 = sub_18007C0A0(*(_QWORD *)(a1 + 432), v14, v12, v22);
      }
      else
      {
        LOBYTE(v12) = a3;
        if ( v15 == sub_18011DCA0 )
          v16 = sub_18011DCA0(*(_QWORD *)(a1 + 432), v14, v12, v22);
        else
          v16 = v15(*(_QWORD *)(a1 + 432), v14, v12, v22);
      }
      v13 = v16;
    }
  }
  v17 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  sub_180088A04(v21);
  if ( v20 )
  {
    v18 = *(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL);
    if ( (char *)v18 == (char *)sub_180096DE0 )
      sub_180096DE0(v20);
    else
      v18(v20);
  }
  return (unsigned int)v13;
}
