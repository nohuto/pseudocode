/*
 * XREFs of sub_1805AE970 @ 0x1805AE970
 * Callers:
 *     sub_180170CC0 @ 0x180170CC0 (sub_180170CC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805AC464 @ 0x1805AC464 (sub_1805AC464.c)
 */

__int64 __fastcall sub_1805AE970(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rax
  __int128 v8; // [rsp+20h] [rbp-40h]
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v10; // [rsp+50h] [rbp-10h]
  int v11; // [rsp+80h] [rbp+20h] BYREF
  __int64 v12; // [rsp+88h] [rbp+28h] BYREF
  __int64 v13; // [rsp+90h] [rbp+30h] BYREF

  v12 = a2;
  v2 = 0;
  v13 = 0LL;
  *(_QWORD *)&v8 = &v13;
  *((_QWORD *)&v8 + 1) = &v11;
  v4 = 1;
  v11 = 0;
  v10 = &v12;
  v9 = v8;
  if ( *(_QWORD *)(a1 + 104) )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(a1 + 92) )
        break;
      v6 = *(_QWORD *)(a1 + 104);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v4 = sub_1805AC464((__int64)&v9, v6 + 8 + 24 * v5, (__int64 *)(v6 + 16 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v4 );
    v2 = v11;
    if ( v11 >= 0 && v13 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 64LL))(v13, v12);
      v11 = v2;
    }
  }
  sub_180008184(&v13);
  return v2;
}
