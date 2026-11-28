/*
 * XREFs of sub_18034BF30 @ 0x18034BF30
 * Callers:
 *     sub_18034A6E0 @ 0x18034A6E0 (sub_18034A6E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 *     sub_180309EC0 @ 0x180309EC0 (sub_180309EC0.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_18032FC44 @ 0x18032FC44 (sub_18032FC44.c)
 *     sub_180343668 @ 0x180343668 (sub_180343668.c)
 *     sub_180349EF8 @ 0x180349EF8 (sub_180349EF8.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_18034BF30(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  char v4; // r12
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbx
  int v19; // [rsp+90h] [rbp+8h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 216);
  if ( v3 )
  {
    v4 = 0;
    v5 = sub_180309EC0(*(_QWORD *)(v3 + 8));
    v7 = v5;
    if ( v5 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
      v4 = 1;
    }
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 272) + 32LL))(
      *(_QWORD *)(a1 + 272),
      *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
      v6);
    v8 = sub_18030A2A8(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL));
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
    v9 = sub_18057D958(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL), qword_180761C68);
    v19 = 0;
    v10 = v9;
    v11 = 0LL;
    v12 = 0LL;
    v13 = sub_18030A118(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL));
    v14 = v13;
    if ( v13 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 184LL))(v13);
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 192LL))(v14);
    }
    else if ( sub_180309E58(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL)) )
    {
      v11 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
    }
    sub_180349EF8(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 32LL));
    LOBYTE(v15) = 1;
    ChangeCurrentAnimationScenario(v15, &unk_1806BA900);
    v16 = *(_QWORD *)(a1 + 216);
    v2 = sub_180343668(
           (_QWORD *)(a1 + 40),
           *(_QWORD *)(v16 + 8),
           *(_QWORD *)(v16 + 16),
           v11,
           v12,
           *(_QWORD *)(v16 + 24),
           *(_QWORD *)(v16 + 32),
           *(_DWORD *)(v16 + 40),
           *(_DWORD *)(v16 + 44),
           *(_QWORD *)(v16 + 48),
           (__int64)&v19);
    ChangeCurrentAnimationScenario(0LL, &unk_1806BA900);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7);
    if ( v2 >= 0 && v19 )
    {
      v2 = sub_1802EDD78((__int64 *)(a1 + 176), (__int64)&v19);
      *(_DWORD *)(a1 + 184) = v19;
    }
    v17 = sub_18057D958(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL), qword_180761C68);
    if ( v17 )
    {
      if ( v10 )
      {
        sub_18032FC44(v10);
        if ( v10 != v17 )
          sub_18032FC44(v17);
      }
    }
  }
  return (unsigned int)v2;
}
