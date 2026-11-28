/*
 * XREFs of sub_18048A8B4 @ 0x18048A8B4
 * Callers:
 *     sub_18045E558 @ 0x18045E558 (sub_18045E558.c)
 * Callees:
 *     sub_18004541C @ 0x18004541C (sub_18004541C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180453F24 @ 0x180453F24 (sub_180453F24.c)
 *     sub_1804E4028 @ 0x1804E4028 (sub_1804E4028.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18048A8B4(__int64 *a1)
{
  HANDLE *v2; // rcx
  IMalloc *v3; // r8
  HANDLE *v4; // rdx
  __int64 v5; // rdi
  unsigned __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // r15
  int v9; // eax
  unsigned int v10; // eax
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rdx
  DWORD v15; // [rsp+20h] [rbp-40h]
  HANDLE *v16; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h]

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1806595A0);
  sub_1804E4028(a1 + 4);
  while ( a1[1] )
  {
    v4 = 0LL;
    v16 = 0LL;
    v5 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v6 = 0LL;
    if ( a1[1] )
    {
      v7 = 0LL;
      do
      {
        v8 = *a1;
        if ( v5 != v19 || (v9 = sub_180123E40((__int64)&v16, v5 + 1, v3), v5 = v17, v4 = v16, v9 >= 0) )
        {
          v17 = ++v5;
          v2 = &v4[v5 - 1];
          if ( v2 )
            *v2 = *(HANDLE *)(v7 + v8 + 16);
        }
        ++v6;
        v7 += 24LL;
      }
      while ( v6 < a1[1] );
    }
    v10 = sub_18004541C((__int64)v2, v4, v5, 0xFFFFFFFF, v15, 2u);
    v11 = v10;
    if ( v10 >= (unsigned int)v5 )
    {
      sub_1801E312C((__int64)&v16);
      break;
    }
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_180659C20);
    v12 = v11;
    if ( v11 < a1[1] )
    {
      v13 = 3 * v11;
      sub_180453F24(*a1 + 8 * v13);
      v14 = a1[1];
      if ( v12 != v14 - 1 )
        memmove((void *)(*a1 + 8 * v13), (const void *)(*a1 + 8 * v13 + 24), 24 * (v14 - v12) - 24);
      --a1[1];
    }
    sub_1801E312C((__int64)&v16);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B4A0);
}
