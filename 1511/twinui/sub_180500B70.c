/*
 * XREFs of sub_180500B70 @ 0x180500B70
 * Callers:
 *     sub_180500970 @ 0x180500970 (sub_180500970.c)
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 */

__int64 __fastcall sub_180500B70(__int64 a1, unsigned int a2, unsigned int a3, HSTRING *a4, _DWORD *a5)
{
  size_t v5; // rdi
  __int64 v6; // rbx
  HSTRING *v7; // r14
  unsigned int v10; // r15d
  unsigned int v11; // r12d
  HRESULT v12; // esi
  unsigned int i; // ecx
  _QWORD v15[9]; // [rsp+20h] [rbp-48h] BYREF
  void *v16; // [rsp+70h] [rbp+8h]
  HRESULT v17; // [rsp+78h] [rbp+10h] BYREF

  v5 = a3;
  v6 = 0LL;
  v7 = a4;
  v17 = 0;
  v10 = 0;
  if ( a3 )
    memset(a4, 0, 8LL * a3);
  v16 = 0LL;
  *a5 = 0;
  sub_18020F848((__int64)v15, (RTL_SRWLOCK *)(a1 + 96), &v17);
  if ( *(_DWORD *)(a1 + 72) )
    v16 = operator new(v5, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = *(_DWORD *)(a1 + 64);
  if ( a2 <= v11 )
  {
    v12 = v17;
  }
  else
  {
    v12 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  if ( v12 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 72) )
    {
      if ( (_DWORD)v5 )
      {
        do
        {
          if ( v10 + a2 >= v11 )
            break;
          v12 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 80) + 8LL * (v10 + a2)), &v7[v10]);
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
        if ( (unsigned int)v6 + a2 >= v11 )
          break;
        v12 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 80) + 8LL * ((unsigned int)v6 + a2)), &v7[v6]);
        if ( v12 < 0 )
          break;
        v6 = (unsigned int)(v6 + 1);
      }
      while ( (unsigned int)v6 < (unsigned int)v5 );
    }
  }
  if ( v15[0] )
  {
    if ( *(_DWORD *)v15[0] == 1 )
      --*(_DWORD *)(v15[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v15[0] + 8LL));
    v15[0] = 0LL;
  }
  if ( v12 < 0 )
  {
    if ( (_DWORD)v6 )
    {
      do
      {
        sub_1801E0930(v7++);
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
  operator delete(v16);
  return (unsigned int)v12;
}
