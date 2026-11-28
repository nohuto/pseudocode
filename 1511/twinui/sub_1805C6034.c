/*
 * XREFs of sub_1805C6034 @ 0x1805C6034
 * Callers:
 *     sub_1805B7460 @ 0x1805B7460 (sub_1805B7460.c)
 *     sub_1805C620C @ 0x1805C620C (sub_1805C620C.c)
 * Callees:
 *     sub_1805C5E7C @ 0x1805C5E7C (sub_1805C5E7C.c)
 *     sub_1805C5F24 @ 0x1805C5F24 (sub_1805C5F24.c)
 *     sub_1805C5FA0 @ 0x1805C5FA0 (sub_1805C5FA0.c)
 *     sub_1805C6404 @ 0x1805C6404 (sub_1805C6404.c)
 *     sub_1805C6514 @ 0x1805C6514 (sub_1805C6514.c)
 */

__int64 __fastcall sub_1805C6034(__int64 a1, int a2)
{
  FILETIME *v3; // rdi
  _DWORD *v4; // rax
  __int64 v5; // rax
  int v6; // edx
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 **v10; // [rsp+20h] [rbp-18h] BYREF
  const FILETIME ***v11; // [rsp+28h] [rbp-10h] BYREF
  FILETIME FileTime1; // [rsp+60h] [rbp+28h] BYREF
  int v13; // [rsp+68h] [rbp+30h] BYREF
  FILETIME *v14; // [rsp+70h] [rbp+38h] BYREF
  __int64 *v15; // [rsp+78h] [rbp+40h] BYREF

  v13 = a2;
  if ( (int)sub_1805C5F24(a1, (__int64)&v13, &v14) >= 0 )
  {
    v3 = v14;
    FileTime1 = 0LL;
    if ( sub_1805C5FA0((__int64)v14) )
      FileTime1 = *v3;
    if ( (int)sub_1805C6404(a1) >= 0 )
    {
      v4 = (_DWORD *)sub_1805C6514(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), &v13);
      if ( *v4 == 1 )
      {
        *v4 = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    if ( CompareFileTime(&FileTime1, &stru_1806401D8) && !CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 24)) )
    {
      v5 = 0LL;
      v15 = (__int64 *)&v14;
      v10 = &v15;
      v11 = (const FILETIME ***)&v10;
      v6 = 1;
      v14 = 0LL;
      if ( *(_QWORD *)(a1 + 16) )
      {
        v7 = 0LL;
        do
        {
          if ( (unsigned int)v7 >= *(_DWORD *)(a1 + 4) )
            break;
          v8 = *(_QWORD *)(a1 + 16);
          if ( *(_DWORD *)(v8 + 20 * v7) == 1 )
            v6 = sub_1805C5E7C(&v11, (FILETIME)(v8 + 4 + 20 * v7), v8 + 8 + 20 * v7);
          v7 = (unsigned int)(v7 + 1);
        }
        while ( v6 );
        v5 = (__int64)v14;
      }
      *(_QWORD *)(a1 + 24) = v5;
    }
  }
  return 0LL;
}
