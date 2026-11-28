/*
 * XREFs of sub_180337540 @ 0x180337540
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_180305668 @ 0x180305668 (sub_180305668.c)
 *     sub_180323494 @ 0x180323494 (sub_180323494.c)
 *     sub_180338240 @ 0x180338240 (sub_180338240.c)
 */

void __fastcall sub_180337540(__int64 a1, __int64 a2)
{
  int v4; // r8d
  unsigned int v5; // ebp
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  unsigned int v13; // esi
  char v14; // al
  int v15; // edi
  unsigned int v16; // ebx
  unsigned int v17; // esi
  __int64 v18; // rsi
  __int64 v19; // rax
  unsigned int v20; // [rsp+58h] [rbp+10h] BYREF
  __int64 v21; // [rsp+60h] [rbp+18h] BYREF

  if ( *(_UNKNOWN **)(a2 + 8) != off_18075DEF0 || *(_DWORD *)(a2 + 20) > 1u )
    return;
  v4 = *(_DWORD *)(a2 + 32);
  *(_BYTE *)(a2 + 16) = 1;
  v5 = 2;
  v6 = v4 - 1;
  if ( !v6 )
  {
    v13 = 8;
    goto LABEL_18;
  }
  v7 = v6 - 2;
  if ( !v7 )
  {
LABEL_15:
    v13 = 7;
    goto LABEL_18;
  }
  v8 = v7 - 5;
  if ( !v8 )
  {
    v13 = 1;
    goto LABEL_18;
  }
  v9 = v8 - 1;
  if ( !v9 )
    goto LABEL_14;
  v10 = v9 - 1;
  if ( !v10 )
  {
    v13 = 2;
    goto LABEL_18;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
LABEL_14:
    if ( *(_DWORD *)(a1 + 240) != -1 )
      return;
    goto LABEL_15;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 != 2 )
      return;
    v13 = 4;
  }
  else
  {
    v13 = 3;
  }
LABEL_18:
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 200) + 72LL))(
    *(_QWORD *)(a1 + 200),
    *(unsigned int *)(a1 + 240),
    v13,
    &v20);
  if ( v20 == -1 )
    return;
  v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 200) + 152LL))(*(_QWORD *)(a1 + 200), v20);
  v15 = *(_DWORD *)(a1 + 240);
  v16 = v20;
  if ( v15 != v20 && (v14 & 3) == 0 )
    goto LABEL_28;
  if ( (v14 & 1) != 0 )
  {
LABEL_25:
    v13 = 7;
    goto LABEL_28;
  }
  if ( (v14 & 2) == 0 )
  {
    if ( v13 != 1 )
    {
      if ( v13 == 2 )
        v13 = 8;
      goto LABEL_28;
    }
    goto LABEL_25;
  }
  v13 = 8;
LABEL_28:
  v17 = v13 - 7;
  if ( v17 )
  {
    if ( v17 == 1 )
      v5 = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( (int)sub_1802EE768(a1 + 216, (__int64)&v20, &v21) >= 0 )
  {
    v18 = v21;
    *(_DWORD *)(a1 + 240) = v16;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 168LL))(v18);
    sub_180338240(a1, v5, *(unsigned int *)(a1 + 240));
    *(_QWORD *)(a2 + 40) = v18;
    if ( v15 == v16 )
    {
      v19 = sub_180305668(v18);
      if ( v19 )
        sub_180323494(v19, 1);
    }
  }
}
