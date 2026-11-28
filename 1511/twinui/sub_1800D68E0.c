/*
 * XREFs of sub_1800D68E0 @ 0x1800D68E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800CF478 @ 0x1800CF478 (sub_1800CF478.c)
 *     sub_1800CF540 @ 0x1800CF540 (sub_1800CF540.c)
 *     sub_1800D3F04 @ 0x1800D3F04 (sub_1800D3F04.c)
 *     sub_1800D49B0 @ 0x1800D49B0 (sub_1800D49B0.c)
 *     sub_1800D4F80 @ 0x1800D4F80 (sub_1800D4F80.c)
 *     sub_1800D6CC0 @ 0x1800D6CC0 (sub_1800D6CC0.c)
 *     sub_1800D7770 @ 0x1800D7770 (sub_1800D7770.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D68E0(__int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  int v4; // eax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(_QWORD, __int64); // r15
  int v7; // eax
  __int64 (__fastcall *v8)(__int64, const IID *, __int64 *); // rbx
  int v9; // eax
  HRESULT v10; // eax
  int v11; // eax
  __int64 *v12; // rdi
  __int64 v13; // rcx
  int v14; // eax
  __int64 (__fastcall *v15)(__int64 *, __int64 *); // r14
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64 *); // r14
  int v19; // eax
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r9
  int v26; // [rsp+38h] [rbp-61h]
  __int64 *v27; // [rsp+50h] [rbp-49h] BYREF
  __int64 v28[3]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v29[16]; // [rsp+70h] [rbp-29h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]
  __int64 v31; // [rsp+100h] [rbp+67h] BYREF
  void *v32; // [rsp+108h] [rbp+6Fh] BYREF
  void *v33; // [rsp+110h] [rbp+77h] BYREF
  void *ppvOut; // [rsp+118h] [rbp+7Fh] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_180602740, &stru_180602710, &ppvOut);
  v3 = v2;
  if ( v2 < 0 )
  {
    v21 = (unsigned int)v2;
    v22 = 152LL;
LABEL_32:
    sub_1800E45D0(retaddr, v22, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v21);
    goto LABEL_26;
  }
  v4 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &unk_1806088E8);
  v3 = v4;
  if ( v4 < 0 )
  {
    v21 = (unsigned int)v4;
    v22 = 156LL;
    goto LABEL_32;
  }
  if ( a1 == 16 )
    v5 = 0LL;
  else
    v5 = a1 + 72;
  v6 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 168) + 24LL);
  if ( v6 == sub_1800D7770 )
    v7 = sub_1800D7770(*(_QWORD *)(a1 + 168), v5);
  else
    v7 = v6(*(_QWORD *)(a1 + 168), v5);
  v3 = v7;
  if ( v7 < 0 )
  {
    v21 = (unsigned int)v7;
    v22 = 159LL;
    goto LABEL_32;
  }
  v31 = 0LL;
  sub_1800CA7D0(&v31);
  v8 = **(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))(a1 - 16);
  if ( (char *)v8 == (char *)sub_1800D6CC0 )
    v9 = sub_1800D6CC0(a1 - 16, &stru_1805F4CC8, &v31);
  else
    v9 = v8(a1 - 16, &stru_1805F4CC8, &v31);
  v3 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(retaddr, 162LL, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", (unsigned int)v9);
    goto LABEL_25;
  }
  v33 = 0LL;
  sub_1800FC200(&v33);
  v10 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1806018F0, &stru_1805F7570, &v33);
  v3 = v10;
  if ( v10 < 0 )
  {
    sub_1800E45D0(retaddr, 165LL, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", (unsigned int)v10);
    goto LABEL_24;
  }
  v32 = 0LL;
  sub_1800CA7D0((__int64 *)&v32);
  v11 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1805F7360, &stru_1805F7360, &v32);
  v3 = v11;
  if ( v11 < 0 )
  {
    v23 = 168LL;
LABEL_38:
    sub_1800E45D0(retaddr, v23, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", (unsigned int)v11);
    goto LABEL_23;
  }
  v12 = (__int64 *)(a1 + 152);
  sub_1800CE624((__int64 *)(a1 + 152));
  v11 = sub_1800CF540(v13, (_QWORD *)(a1 + 152));
  v3 = v11;
  if ( v11 < 0 )
  {
    v23 = 170LL;
    goto LABEL_38;
  }
  v27 = 0LL;
  v14 = sub_1800D3F04((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 120), (__int64 *)&v27);
  v3 = v14;
  if ( v14 < 0 )
  {
    v24 = 173LL;
LABEL_45:
    v25 = (unsigned int)v14;
    goto LABEL_46;
  }
  v29[0] = *(_QWORD *)(a1 + 128);
  v29[1] = *(_QWORD *)(a1 + 88);
  v29[2] = *(_QWORD *)(a1 + 96);
  v29[3] = (__int64)v32;
  v29[4] = v31;
  v29[5] = (__int64)v33;
  v29[6] = *(_QWORD *)(a1 + 136);
  v29[7] = *v12;
  v29[8] = *(_QWORD *)(a1 + 160);
  v29[9] = *(_QWORD *)(a1 + 144);
  v15 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(*v27 + 24);
  if ( v15 == sub_1800D49B0 )
    v16 = sub_1800D49B0(v27, v29);
  else
    v16 = v15(v27, v29);
  v3 = v16;
  if ( v16 < 0 )
  {
    v25 = (unsigned int)v16;
    v24 = 187LL;
LABEL_46:
    sub_1800E45D0(retaddr, v24, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v25);
    goto LABEL_22;
  }
  v17 = *(_QWORD *)(a1 + 176);
  v28[0] = *(_QWORD *)(a1 + 96);
  v28[1] = *(_QWORD *)(a1 + 88);
  v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 32LL);
  if ( v18 == sub_1800D4F80 )
    v19 = sub_1800D4F80(v17, v28);
  else
    v19 = v18(v17, v28);
  v3 = v19;
  if ( v19 < 0 )
  {
    v25 = (unsigned int)v19;
    v24 = 194LL;
    goto LABEL_46;
  }
  sub_1800CE624((__int64 *)(a1 + 112));
  v14 = sub_1800CF478(
          v31,
          *(_QWORD *)(a1 + 120),
          *(_QWORD *)(a1 + 88),
          *(_QWORD *)(a1 + 96),
          *(_QWORD *)(a1 + 136),
          *(_QWORD *)(a1 + 144),
          *v12,
          v26,
          (_QWORD *)(a1 + 112));
  v3 = v14;
  if ( v14 < 0 )
  {
    v24 = 203LL;
    goto LABEL_45;
  }
LABEL_22:
  sub_180008184((__int64 *)&v27);
LABEL_23:
  sub_1800CA7D0((__int64 *)&v32);
LABEL_24:
  sub_1800FC200(&v33);
LABEL_25:
  sub_1800CA7D0(&v31);
LABEL_26:
  sub_180008184((__int64 *)&ppvOut);
  return v3;
}
