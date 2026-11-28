/*
 * XREFs of sub_1805C3D80 @ 0x1805C3D80
 * Callers:
 *     sub_180171750 @ 0x180171750 (sub_180171750.c)
 *     sub_180171760 @ 0x180171760 (sub_180171760.c)
 *     sub_1805C38D0 @ 0x1805C38D0 (sub_1805C38D0.c)
 * Callees:
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_1805C4B4C @ 0x1805C4B4C (sub_1805C4B4C.c)
 */

__int64 __fastcall sub_1805C3D80(__int64 a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v8; // edi
  int v10; // ebp
  _DWORD *v11; // r8
  __int64 v12; // rcx
  int *v13; // rax
  _DWORD *v15; // [rsp+50h] [rbp+8h] BYREF
  int v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = a2;
  v8 = 0;
  v15 = 0LL;
  v10 = sub_1802EE768(a1 + 48, (__int64)&v16, &v15);
  if ( v10 >= 0 )
  {
    v11 = v15;
    if ( a4 )
    {
      *(_DWORD *)a4 = *v15;
      *(_QWORD *)(a4 + 8) = *((_QWORD *)v11 + 1);
      v12 = *((_QWORD *)v11 + 2);
      *(_QWORD *)(a4 + 16) = v12;
      if ( v11[7] == 1 )
      {
        v13 = *(int **)(a1 + 72);
        if ( v13 )
          v8 = *v13;
        *(_QWORD *)(a4 + 16) = v12 + v8;
      }
      *(_DWORD *)(a4 + 24) = v11[6];
      *(_DWORD *)(a4 + 28) = v11[7];
    }
    sub_1805C4B4C(a1, a3, (_DWORD)v11, a5, a6);
  }
  return (unsigned int)v10;
}
