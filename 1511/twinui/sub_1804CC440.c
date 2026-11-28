/*
 * XREFs of sub_1804CC440 @ 0x1804CC440
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 *     sub_1804CDE0C @ 0x1804CDE0C (sub_1804CDE0C.c)
 *     sub_1804CDE38 @ 0x1804CDE38 (sub_1804CDE38.c)
 */

__int64 __fastcall sub_1804CC440(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rsi
  int v7; // r8d
  __int64 v8; // r14
  int v9; // r9d
  int v10; // ecx
  const WCHAR **v11; // rcx
  bool v12; // zf
  int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rdi
  int v16; // r13d
  __int64 v17; // r12
  __int64 v18; // r13
  int v19; // eax
  _DWORD v21[8]; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+48h] [rbp-B8h]
  _WORD v24[290]; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v25; // [rsp+2A0h] [rbp+1A0h] BYREF
  RTL_SRWLOCK *v26; // [rsp+2A8h] [rbp+1A8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 200), &v26);
  *(_QWORD *)(a1 + 96) = a2;
  sub_180133920(&v26);
  v6 = (_QWORD *)(a1 + 288);
  sub_180008134((__int64 *)(a1 + 288), a3);
  v7 = *(_DWORD *)(a1 + 104);
  v8 = 0LL;
  if ( (*(_BYTE *)(a1 + 104) & 0xA) != 0xA || (v9 = 1, (v7 & 5) != 0) )
    v9 = 0;
  if ( *(_BYTE *)(a1 + 300) || (v7 & 8) != 0 && !v9 && !sub_18004C550((_WORD **)(a1 + 160)) )
  {
    v17 = a1 - 24;
    v19 = sub_1804CDE38(a1 - 24);
LABEL_37:
    v16 = v19;
    if ( v19 >= 0 )
    {
      v25 = 0LL;
      sub_180008184(&v25);
      if ( (int)sub_1804CDE0C(v17, &v25) >= 0 )
      {
        if ( v17 )
          v8 = a1 + 8;
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v25 + 104LL))(v25, v8, a1 + 192);
      }
      sub_180008184(&v25);
    }
    goto LABEL_43;
  }
  v10 = 0x20000000;
  v22[0] = 1;
  v22[1] = 3;
  if ( (v7 & 2) != 0 )
    v10 = 536870913;
  v23 = v10;
  if ( (v7 & 4) != 0 )
  {
    v10 |= 2u;
    v23 = v10;
  }
  if ( (v7 & 1) != 0 )
  {
    v10 |= 4u;
    v23 = v10;
  }
  if ( v9 )
    v23 = v10 | 0x10;
  if ( sub_18004C550((_WORD **)(a1 + 160)) )
  {
    if ( sub_180203DE4(v11, (const WCHAR *)L"http", 4) == 2
      || sub_180203DE4((const WCHAR **)(a1 + 160), (const WCHAR *)L"https", 5) == 2
      || (v12 = sub_180203DE4((const WCHAR **)(a1 + 160), (const WCHAR *)L"rtsp", 4) == 2, v13 = 0, v12) )
    {
      v13 = 1;
    }
    if ( (*(_BYTE *)(a1 + 104) & 8) != 0 )
    {
      if ( v13 )
      {
        v14 = v23 | 0x10000008;
LABEL_27:
        v23 = v14;
        goto LABEL_28;
      }
      v14 = v23 & 0xFFFFFFF8;
    }
    else
    {
      v12 = v13 == 0;
      v14 = v23;
      if ( !v12 )
      {
LABEL_28:
        if ( (v14 & 8) != 0 && (int)sub_18004C07C(v24, 260LL, *(_QWORD *)(a1 + 160)) < 0 )
          v23 &= ~8u;
        goto LABEL_31;
      }
    }
    v14 |= 8u;
    goto LABEL_27;
  }
LABEL_31:
  v15 = *v6;
  v21[0] = 1;
  v21[4] = 1000;
  v16 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)v15 + 24LL))(v15, v22, v21);
  if ( v16 >= 0 )
  {
    v17 = a1 - 24;
    v18 = a1 + 24;
    if ( a1 == 24 )
      v18 = 0LL;
    v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v6 + 40LL))(*v6, v18, a1 + 296);
    if ( v16 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 288) + 56LL))(*(_QWORD *)(a1 + 288));
      goto LABEL_37;
    }
  }
LABEL_43:
  sub_180133920(&v26);
  return (unsigned int)v16;
}
