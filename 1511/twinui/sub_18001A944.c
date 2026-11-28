/*
 * XREFs of sub_18001A944 @ 0x18001A944
 * Callers:
 *     sub_18001ACDC @ 0x18001ACDC (sub_18001ACDC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001A5BC @ 0x18001A5BC (sub_18001A5BC.c)
 *     sub_18001B260 @ 0x18001B260 (sub_18001B260.c)
 *     sub_1800410B8 @ 0x1800410B8 (sub_1800410B8.c)
 *     sub_1800BD7E0 @ 0x1800BD7E0 (sub_1800BD7E0.c)
 *     sub_1800BE540 @ 0x1800BE540 (sub_1800BE540.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800C02B0 @ 0x1800C02B0 (sub_1800C02B0.c)
 *     sub_1800DA8DC @ 0x1800DA8DC (sub_1800DA8DC.c)
 *     sub_1800DB1CC @ 0x1800DB1CC (sub_1800DB1CC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18001A944(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  char v4; // si
  __int64 v8; // r15
  __int64 (__fastcall *v9)(_QWORD, __int64 *); // r14
  int v10; // eax
  HWND v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(_QWORD, __int64); // r15
  __int64 (__fastcall *v16)(__int64, __int64, int *); // r14
  int v17; // eax
  char v18; // di
  __int64 v19; // rbx
  void (__fastcall *v20)(__int64); // rsi
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-20h] BYREF
  int v24; // [rsp+24h] [rbp-1Ch] BYREF
  __int64 v25; // [rsp+28h] [rbp-18h] BYREF
  __int64 v26; // [rsp+30h] [rbp-10h] BYREF
  __int64 v27; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]

  v4 = 0;
  v24 = 0;
  v25 = 0LL;
  v8 = a1;
  v9 = *(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 72) + 48LL);
  if ( (char *)v9 == (char *)sub_1800BE540 )
    v10 = sub_1800BE540(*(_QWORD *)(a1 + 72), &v25);
  else
    v10 = v9(*(_QWORD *)(a1 + 72), &v25);
  if ( v10 < 0 )
  {
    sub_180145174(retaddr, 292LL, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v10);
    v18 = 0;
    goto LABEL_29;
  }
  v11 = (HWND)sub_1800C00A0(a2);
  if ( !v11 )
    goto LABEL_33;
  if ( (GetWindowLongPtrW(v11, -16) & 0x40000) == 0 )
    goto LABEL_33;
  v12 = sub_1800C00A0(a2);
  if ( !v12 || !(unsigned __int8)sub_1800DB1CC(v12) )
    goto LABEL_33;
  v27 = 0LL;
  v4 = 3;
  v26 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v13 = 0LL;
  if ( a3[1] )
  {
    while ( 1 )
    {
      v14 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a3 + 8 * v13) + 88LL);
      if ( v14 == sub_18001B260
         ? sub_18001B260(*(_QWORD *)(*a3 + 8 * v13), a2)
         : (unsigned __int8)v14(*(_QWORD *)(*a3 + 8 * v13), a2) )
      {
        goto LABEL_33;
      }
      if ( (unsigned __int64)++v13 >= a3[1] )
      {
        v8 = a1;
        break;
      }
    }
  }
  v16 = *(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v25 + 24LL);
  if ( (char *)v16 == (char *)sub_1800C02B0 )
    v17 = sub_1800C02B0(v25, a2, &v23);
  else
    v17 = v16(v25, a2, &v23);
  if ( v17 < 0 )
  {
    v22 = 308LL;
LABEL_40:
    sub_180145174(retaddr, v22, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v17);
    goto LABEL_33;
  }
  if ( !v23 )
  {
LABEL_33:
    v18 = 0;
    goto LABEL_25;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 216LL))(a2, &v24);
  if ( v17 < 0 )
  {
    v22 = 309LL;
    goto LABEL_40;
  }
  if ( !v24
    || sub_18001A5BC(v8) && (unsigned __int8)sub_1800410B8(a2)
    || a4 && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 168LL))(a4, a2) )
  {
    goto LABEL_33;
  }
  v18 = 1;
LABEL_25:
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    sub_180008184(&v26);
  }
  if ( (v4 & 1) != 0 )
    sub_1800DA8DC(&v27);
LABEL_29:
  v19 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    v20 = *(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL);
    if ( (char *)v20 == (char *)sub_1800BD7E0 )
      sub_1800BD7E0(v19);
    else
      v20(v19);
  }
  return v18;
}
