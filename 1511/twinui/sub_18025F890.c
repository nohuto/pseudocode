/*
 * XREFs of sub_18025F890 @ 0x18025F890
 * Callers:
 *     <none>
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 *     sub_180405E94 @ 0x180405E94 (sub_180405E94.c)
 */

__int64 __fastcall sub_18025F890(__int64 a1, unsigned int a2, unsigned int a3, _QWORD *a4, _DWORD *a5)
{
  size_t v5; // rdi
  __int64 v6; // rbx
  _QWORD *v7; // r14
  unsigned int v10; // r15d
  unsigned int v11; // r12d
  int v12; // esi
  __int64 v13; // rax
  unsigned int i; // ecx
  _QWORD v16[9]; // [rsp+20h] [rbp-48h] BYREF
  void *v17; // [rsp+70h] [rbp+8h]
  int v18; // [rsp+78h] [rbp+10h] BYREF

  v5 = a3;
  v6 = 0LL;
  v7 = a4;
  v18 = 0;
  v10 = 0;
  if ( a3 )
    memset(a4, 0, 8LL * a3);
  v17 = 0LL;
  *a5 = 0;
  sub_18020F848((__int64)v16, (RTL_SRWLOCK *)(a1 + 72), &v18);
  if ( *(_DWORD *)(a1 + 48) )
    v17 = operator new(v5, (const struct std::nothrow_t *)&unk_1805F6980);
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
      if ( (_DWORD)v5 )
      {
        do
        {
          if ( v10 + a2 >= v11 )
            break;
          v12 = sub_180405E94(&v7[v10], *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * (v10 + a2)));
          if ( v12 < 0 )
            break;
          ++v10;
        }
        while ( v10 < (unsigned int)v5 );
      }
    }
    else if ( (_DWORD)v5 )
    {
      do
      {
        v13 = (unsigned int)v6 + a2;
        if ( (unsigned int)v13 >= v11 )
          break;
        v12 = sub_180405E94(&v7[v6], *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v13));
        if ( v12 < 0 )
          break;
        v6 = (unsigned int)(v6 + 1);
      }
      while ( (unsigned int)v6 < (unsigned int)v5 );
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
    if ( (_DWORD)v6 )
    {
      do
      {
        sub_1801F49F0(v7++);
        --v6;
      }
      while ( v6 );
    }
  }
  else
  {
    if ( v10 )
    {
      for ( i = 0; i < (unsigned int)v5; ++i )
      {
        if ( i + a2 >= v11 )
          break;
        v12 = 0;
        LODWORD(v6) = v6 + 1;
      }
    }
    *a5 = v6;
  }
  operator delete(v17);
  return (unsigned int)v12;
}
