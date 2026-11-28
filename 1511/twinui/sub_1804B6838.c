/*
 * XREFs of sub_1804B6838 @ 0x1804B6838
 * Callers:
 *     sub_1804B65CC @ 0x1804B65CC (sub_1804B65CC.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 *     sub_1804B5BD8 @ 0x1804B5BD8 (sub_1804B5BD8.c)
 *     sub_1804B69B0 @ 0x1804B69B0 (sub_1804B69B0.c)
 */

__int64 __fastcall sub_1804B6838(__int64 *a1, __int64 a2, const wchar_t *a3, HICON *a4)
{
  unsigned int i; // edi
  int v9; // edi
  HICON v10; // rdx
  HICON v11; // r14
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  void *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  HICON v18; // rax
  void *v20; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+28h] [rbp-18h]
  __int64 v22; // [rsp+30h] [rbp-10h]
  HICON v23; // [rsp+70h] [rbp+30h] BYREF

  *a4 = 0LL;
  if ( *a1 && a3 && *a3 )
  {
    for ( i = 0; i < *((_DWORD *)a1 + 3); ++i )
    {
      if ( !wcsicmp(a3, *(const wchar_t **)(*a1 + 16LL * i)) )
        break;
    }
    if ( i == *((_DWORD *)a1 + 3) )
    {
      v9 = sub_1804B5BD8(a2, a3, a4);
      if ( v9 >= 0 )
      {
        v10 = *a4;
        v23 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v11 = DuplicateIcon(0LL, v10);
        if ( v11 )
        {
          sub_1804B69B0(&v23);
          v23 = v11;
          v12 = sub_180264E88(&v20, (__int64)a3, 0xFFFFFFFFFFFFFFFFuLL);
          if ( v12 >= 0 )
          {
            v13 = *((unsigned int *)a1 + 3);
            if ( (_DWORD)v13 == *((_DWORD *)a1 + 2) )
              v12 = -2147418113;
            if ( v12 >= 0 )
            {
              v14 = *a1;
              v15 = v20;
              v20 = 0LL;
              v22 = 0LL;
              *(_QWORD *)(v14 + 16 * v13) = v15;
              v16 = *((unsigned int *)a1 + 3);
              v17 = *a1;
              v21 = 0LL;
              v23 = 0LL;
              *(_QWORD *)(v17 + 16 * v16 + 8) = v11;
              ++*((_DWORD *)a1 + 3);
            }
          }
        }
        sub_180049F70((__int64)&v20);
        sub_1804B69B0(&v23);
      }
    }
    else
    {
      v18 = DuplicateIcon(0LL, *(HICON *)(*a1 + 16LL * i + 8));
      v9 = 0;
      *a4 = v18;
      if ( !v18 )
        return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147221497;
  }
  return (unsigned int)v9;
}
