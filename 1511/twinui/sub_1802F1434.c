/*
 * XREFs of sub_1802F1434 @ 0x1802F1434
 * Callers:
 *     sub_1802F0A20 @ 0x1802F0A20 (sub_1802F0A20.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_1802F154C @ 0x1802F154C (sub_1802F154C.c)
 *     sub_1802F6838 @ 0x1802F6838 (sub_1802F6838.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802F1434(__int64 a1, unsigned int *a2, _DWORD **a3)
{
  _DWORD *v3; // rax
  unsigned int v4; // ebx
  int v5; // r15d
  int v7; // r14d
  __int64 v8; // rdx
  int v9; // eax
  int v10; // edx
  unsigned int v11; // edi
  __int64 v12; // rax
  _QWORD v14[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]
  __int64 v18; // [rsp+58h] [rbp-8h]
  unsigned int v19; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+48h] BYREF

  v3 = *a3;
  v4 = 0;
  v19 = 0;
  v5 = (int)a3;
  v7 = a1;
  if ( v3 && *v3 || *(_BYTE *)(a1 + 208) )
  {
    v8 = *a2;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v9 = sub_1805C9B7C(&v15, v8);
    v19 = v9;
    if ( v9 >= 0 )
    {
      v10 = 1;
      v14[0] = &v19;
      v14[1] = &v15;
      if ( *((_QWORD *)a2 + 2) )
      {
        v11 = 0;
        do
        {
          if ( v11 >= a2[1] )
            break;
          v12 = *((_QWORD *)a2 + 2);
          if ( *(_DWORD *)(v12 + 12LL * v11) == 1 )
            v10 = sub_1802F6838(v14, v12 + 4 + 12LL * v11, v12 + 8 + 12LL * v11);
          ++v11;
        }
        while ( v10 );
        v9 = v19;
      }
      if ( v9 >= 0 )
      {
        v20 = 0LL;
        v19 = sub_1802F154C(v7, v16, v15, v5, (__int64)&v20);
        sub_1802ED758(&v20);
      }
    }
    sub_1801E312C((__int64)&v15);
    return v19;
  }
  return v4;
}
