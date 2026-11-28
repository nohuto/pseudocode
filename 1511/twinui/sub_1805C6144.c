/*
 * XREFs of sub_1805C6144 @ 0x1805C6144
 * Callers:
 *     sub_1805B2498 @ 0x1805B2498 (sub_1805B2498.c)
 *     sub_1805B2B28 @ 0x1805B2B28 (sub_1805B2B28.c)
 * Callees:
 *     sub_1805C5E7C @ 0x1805C5E7C (sub_1805C5E7C.c)
 *     sub_1805C5F24 @ 0x1805C5F24 (sub_1805C5F24.c)
 */

__int64 __fastcall sub_1805C6144(__int64 a1, int a2)
{
  FILETIME v3; // rax
  __int64 v4; // rax
  int v5; // edx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 **v9; // [rsp+20h] [rbp-18h] BYREF
  const FILETIME ***v10; // [rsp+28h] [rbp-10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+28h] BYREF
  int v12; // [rsp+68h] [rbp+30h] BYREF
  FILETIME FileTime1; // [rsp+70h] [rbp+38h] BYREF
  __int64 *v14; // [rsp+78h] [rbp+40h] BYREF

  v12 = a2;
  if ( (int)sub_1805C5F24(a1, (__int64)&v12, &v11) >= 0 && !*(_BYTE *)(v11 + 8) )
  {
    v3 = *(FILETIME *)v11;
    *(_BYTE *)(v11 + 8) = 1;
    FileTime1 = v3;
    if ( !CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 24)) )
    {
      v4 = 0LL;
      v14 = &v11;
      v9 = &v14;
      v10 = (const FILETIME ***)&v9;
      v5 = 1;
      v11 = 0LL;
      if ( *(_QWORD *)(a1 + 16) )
      {
        v6 = 0LL;
        do
        {
          if ( (unsigned int)v6 >= *(_DWORD *)(a1 + 4) )
            break;
          v7 = *(_QWORD *)(a1 + 16);
          if ( *(_DWORD *)(v7 + 20 * v6) == 1 )
            v5 = sub_1805C5E7C(&v10, (FILETIME)(v7 + 4 + 20 * v6), v7 + 8 + 20 * v6);
          v6 = (unsigned int)(v6 + 1);
        }
        while ( v5 );
        v4 = v11;
      }
      *(_QWORD *)(a1 + 24) = v4;
    }
  }
  return 0LL;
}
