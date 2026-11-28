/*
 * XREFs of sub_180418CD0 @ 0x180418CD0
 * Callers:
 *     <none>
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 *     sub_180405E94 @ 0x180405E94 (sub_180405E94.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180418CD0(__int64 a1, unsigned int a2, unsigned int a3, _QWORD *a4, _DWORD *a5)
{
  _QWORD *v5; // r14
  size_t v6; // rdi
  __int64 v9; // rbx
  unsigned int v10; // r15d
  unsigned int v11; // r12d
  int v12; // esi
  __int64 v13; // rax
  unsigned int i; // ecx
  _QWORD v16[10]; // [rsp+28h] [rbp-50h] BYREF
  void *v17; // [rsp+80h] [rbp+8h]
  int v18; // [rsp+88h] [rbp+10h] BYREF

  v5 = a4;
  v6 = a3;
  v9 = 0LL;
  v10 = 0;
  v18 = 0;
  if ( a3 )
    memset(a4, 0, 8LL * a3);
  *a5 = 0;
  v17 = 0LL;
  sub_18020F848((__int64)v16, (RTL_SRWLOCK *)(a1 + 72), &v18);
  if ( *(_DWORD *)(a1 + 48) )
    v17 = operator new(v6, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = *(_DWORD *)(a1 + 40);
  if ( a2 <= v11 )
  {
    v12 = v18;
  }
  else
  {
    v12 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  if ( v12 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      if ( (_DWORD)v6 )
      {
        do
        {
          if ( v10 + a2 >= v11 )
            break;
          v12 = sub_180405E94(&v5[v10], *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * (v10 + a2)));
          if ( v12 < 0 )
            break;
          ++v10;
        }
        while ( v10 < (unsigned int)v6 );
      }
    }
    else if ( (_DWORD)v6 )
    {
      do
      {
        v13 = (unsigned int)v9 + a2;
        if ( (unsigned int)v13 >= v11 )
          break;
        v12 = sub_180405E94(&v5[v9], *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v13));
        if ( v12 < 0 )
          break;
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < (unsigned int)v6 );
    }
  }
  if ( v16[0] )
  {
    if ( *(_DWORD *)v16[0] == 1 )
      --*(_DWORD *)(v16[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v16[0] + 8LL));
    v16[0] = 0LL;
  }
  if ( v12 < 0 )
  {
    if ( (_DWORD)v9 )
    {
      do
      {
        sub_1801F49F0(v5++);
        --v9;
      }
      while ( v9 );
    }
  }
  else
  {
    if ( v10 )
    {
      for ( i = 0; i < (unsigned int)v6; ++i )
      {
        if ( i + a2 >= v11 )
          break;
        v12 = 0;
        LODWORD(v9) = v9 + 1;
      }
    }
    *a5 = v9;
  }
  operator delete[](v17);
  return (unsigned int)v12;
}
