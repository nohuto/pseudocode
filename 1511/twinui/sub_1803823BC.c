/*
 * XREFs of sub_1803823BC @ 0x1803823BC
 * Callers:
 *     sub_18037AFD0 @ 0x18037AFD0 (sub_18037AFD0.c)
 *     sub_180380F40 @ 0x180380F40 (sub_180380F40.c)
 *     sub_180381E90 @ 0x180381E90 (sub_180381E90.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803770D0 @ 0x1803770D0 (sub_1803770D0.c)
 *     sub_1803803DC @ 0x1803803DC (sub_1803803DC.c)
 *     sub_18038059C @ 0x18038059C (sub_18038059C.c)
 */

__int64 __fastcall sub_1803823BC(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // eax
  __int64 v4; // rsi
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h]
  __int64 v11; // [rsp+30h] [rbp-40h]
  __int64 v12; // [rsp+38h] [rbp-38h]
  __int64 v13; // [rsp+40h] [rbp-30h]
  __int64 v14; // [rsp+48h] [rbp-28h]
  __int64 v15; // [rsp+50h] [rbp-20h]
  __int64 v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+60h] [rbp-10h]
  int v18; // [rsp+64h] [rbp-Ch]
  __int64 *v19; // [rsp+90h] [rbp+20h] BYREF

  v1 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v3 = sub_1803770D0(7);
  v4 = *(_QWORD *)(a1 + 40);
  v17 = v3;
  v18 = 1;
  v19 = &v9;
  v5 = 1;
  if ( *(_QWORD *)(v4 + 32) )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *(_DWORD *)(v4 + 20) )
        break;
      v7 = *(_QWORD *)(v4 + 32) + 16LL * v6;
      if ( *(_DWORD *)v7 == 1 )
        v5 = sub_1803803DC(&v19, v7 + 4, (__int64 *)(v7 + 8));
      ++v6;
    }
    while ( v5 );
    if ( v10 )
      v1 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 48) + 48LL))(
             *(_QWORD *)(a1 + 48),
             7LL,
             (unsigned int)v10,
             v9);
  }
  sub_18038059C((__int64)&v9);
  return v1;
}
