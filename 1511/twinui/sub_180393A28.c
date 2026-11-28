/*
 * XREFs of sub_180393A28 @ 0x180393A28
 * Callers:
 *     sub_180393ED0 @ 0x180393ED0 (sub_180393ED0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180392708 @ 0x180392708 (sub_180392708.c)
 *     sub_18039361C @ 0x18039361C (sub_18039361C.c)
 */

__int64 __fastcall sub_180393A28(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rcx
  unsigned int v6; // r13d
  unsigned int v7; // ebp
  __int64 v8; // r13
  _DWORD *v9; // r14
  __int64 *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rsi
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  int v16; // [rsp+68h] [rbp+10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+18h] BYREF

  v15 = a1;
  v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 48LL))(
          *(_QWORD *)(a1 + 64),
          a2,
          a3);
  v6 = v16;
  if ( v16 < 0 )
  {
    v7 = 0;
    if ( a3 )
    {
      v8 = v15;
      v9 = (_DWORD *)(a2 + 24);
      do
      {
        if ( (*v9 & 0xFu) - 2 <= 1 )
        {
          LODWORD(v15) = 1;
          v10 = sub_180392708(&v17, (_QWORD *)(a2 + 32LL * v7), (unsigned int *)&v15, (unsigned int *)&v16);
          v11 = *v10;
          *v10 = 0LL;
          v12 = v17;
          if ( v17 )
          {
            v17 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          if ( v11 )
          {
            v13 = *(_QWORD *)(v8 + 80);
            v15 = v11;
            (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, 1LL, &v15);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
        ++v7;
        v9 += 8;
      }
      while ( v7 < a3 );
      v6 = v16;
    }
  }
  sub_18039361C(v5, a2);
  return v6;
}
