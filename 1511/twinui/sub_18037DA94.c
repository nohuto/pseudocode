/*
 * XREFs of sub_18037DA94 @ 0x18037DA94
 * Callers:
 *     sub_180379F70 @ 0x180379F70 (sub_180379F70.c)
 *     sub_18037A0D0 @ 0x18037A0D0 (sub_18037A0D0.c)
 *     sub_18037A540 @ 0x18037A540 (sub_18037A540.c)
 *     sub_18037A690 @ 0x18037A690 (sub_18037A690.c)
 *     sub_18037AA70 @ 0x18037AA70 (sub_18037AA70.c)
 *     sub_18037AFD0 @ 0x18037AFD0 (sub_18037AFD0.c)
 *     sub_18037B0E0 @ 0x18037B0E0 (sub_18037B0E0.c)
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 *     sub_18037DDFC @ 0x18037DDFC (sub_18037DDFC.c)
 *     sub_18037E4D8 @ 0x18037E4D8 (sub_18037E4D8.c)
 *     sub_18037E7D0 @ 0x18037E7D0 (sub_18037E7D0.c)
 * Callees:
 *     sub_180379504 @ 0x180379504 (sub_180379504.c)
 *     sub_18037AB10 @ 0x18037AB10 (sub_18037AB10.c)
 */

__int64 __fastcall sub_18037DA94(__int64 a1)
{
  unsigned int v1; // ebx
  int *v4; // rsi
  __int64 *v5; // rax
  __int64 v6; // rdx
  volatile signed __int32 *v7; // rcx
  volatile signed __int32 *v8; // rcx
  __int64 v9; // rax
  int v10; // edx
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  volatile signed __int32 *v12; // [rsp+80h] [rbp+30h] BYREF
  __int64 v13; // [rsp+88h] [rbp+38h] BYREF
  __int64 v14; // [rsp+90h] [rbp+40h] BYREF
  __int64 v15; // [rsp+98h] [rbp+48h] BYREF

  v1 = 0;
  if ( *(_QWORD *)(a1 + 80) )
    return 0LL;
  v4 = (int *)(a1 + 48);
  v14 = *(_QWORD *)(a1 + 72);
  v15 = *(_QWORD *)(a1 + 64);
  v11 = *(_QWORD *)(a1 + 56);
  v13 = a1;
  v5 = sub_180379504((__int64 *)&v12, &v11, &v15, (_DWORD *)(a1 + 40), (_DWORD *)(a1 + 48), &v14, &v13);
  v6 = 0LL;
  if ( &v13 != v5 )
  {
    v6 = *v5;
    *v5 = 0LL;
  }
  v7 = *(volatile signed __int32 **)(a1 + 80);
  *(_QWORD *)(a1 + 80) = v6;
  if ( v7 )
    sub_18037AB10(v7);
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    sub_18037AB10(v8);
  }
  v9 = *(_QWORD *)(a1 + 80);
  if ( v9 )
  {
    v10 = *v4;
    *(_DWORD *)(v9 + 72) = *(_DWORD *)(a1 + 40);
    *(_DWORD *)(v9 + 76) = v10;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
