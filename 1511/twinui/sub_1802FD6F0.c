/*
 * XREFs of sub_1802FD6F0 @ 0x1802FD6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_1802FD3B8 @ 0x1802FD3B8 (sub_1802FD3B8.c)
 *     sub_1802FDB94 @ 0x1802FDB94 (sub_1802FDB94.c)
 *     sub_1802FDDDC @ 0x1802FDDDC (sub_1802FDDDC.c)
 *     sub_1802FE0AC @ 0x1802FE0AC (sub_1802FE0AC.c)
 *     sub_1803016E8 @ 0x1803016E8 (sub_1803016E8.c)
 */

__int64 __fastcall sub_1802FD6F0(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, __int64 a5)
{
  __int64 v9; // rcx
  int v10; // ebx
  char v11; // bp
  int v12; // eax
  int v13; // edx
  int v14; // r8d
  __int64 v16[7]; // [rsp+30h] [rbp-38h] BYREF
  int v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF

  v18 = a3;
  v16[0] = 0LL;
  *(_BYTE *)(a1 + 120) = 1;
  sub_180008184(v16);
  v10 = sub_1802FDDDC(a1, a2, a3, v16);
  if ( v10 >= 0 )
  {
    v11 = sub_1802FDB94(v9, v16[0]);
    if ( v11 )
      v12 = sub_1802FD3B8((_QWORD *)(a1 + 88), &v18, a1);
    else
      v12 = sub_1803016E8(*(_QWORD *)(a1 + 56), a2, a3);
    v10 = v12;
    if ( v12 >= 0 )
    {
      LOBYTE(v14) = v11;
      LOBYTE(v13) = 1;
      v10 = sub_1802FE0AC(a1, v13, v14, (_DWORD)a4, a5);
      if ( v10 >= 0 )
      {
        v17 = *(_DWORD *)(a3 + 16);
        v10 = sub_1802EDD78(a4, (__int64)&v17);
      }
    }
  }
  sub_180008184(v16);
  return (unsigned int)v10;
}
