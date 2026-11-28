/*
 * XREFs of ?seekpos@?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@MEAA?AV?$fpos@H@std@@V45@H@Z @ 0x1800F16E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::seekpos(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v5; // r10
  unsigned __int64 *v7; // r8
  unsigned __int64 v8; // rax
  _DWORD *v9; // rcx
  _DWORD *v10; // rdx
  int v11; // edx
  _QWORD *v12; // rcx
  int v13; // edx
  _QWORD *v14; // rcx

  v5 = *(_QWORD *)a3 + *(int *)(a3 + 8);
  v7 = *(unsigned __int64 **)(a1 + 64);
  v8 = *v7;
  if ( *v7 && *(_QWORD *)(a1 + 104) < v8 )
    *(_QWORD *)(a1 + 104) = v8;
  if ( v5 == -1 )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_DWORD *)(a2 + 16) = 0;
    *(_QWORD *)a2 = -1LL;
    return a2;
  }
  if ( (a4 & 1) != 0 )
  {
    v9 = *(_DWORD **)(a1 + 56);
    if ( *(_QWORD *)v9 )
    {
      if ( v5 >= 0 )
      {
        v10 = *(_DWORD **)(a1 + 24);
        if ( v5 <= *(_QWORD *)(a1 + 104) - *(_QWORD *)v10 )
        {
          v11 = v5 + *v10 - *v9;
          **(_DWORD **)(a1 + 80) -= v11;
          **(_QWORD **)(a1 + 56) += v11;
          if ( (a4 & 2) == 0 )
            goto LABEL_19;
          v12 = *(_QWORD **)(a1 + 64);
          if ( !*v12 )
            goto LABEL_19;
          v13 = **(_DWORD **)(a1 + 56) - *(_DWORD *)v12;
          goto LABEL_17;
        }
      }
LABEL_18:
      v5 = -1LL;
      goto LABEL_19;
    }
  }
  if ( (a4 & 2) == 0 )
    goto LABEL_18;
  if ( !*v7 )
    goto LABEL_18;
  if ( v5 < 0 )
    goto LABEL_18;
  v14 = *(_QWORD **)(a1 + 24);
  if ( v5 > *(_QWORD *)(a1 + 104) - *v14 )
    goto LABEL_18;
  v13 = v5 + *(_DWORD *)v14 - *(_DWORD *)v7;
LABEL_17:
  **(_DWORD **)(a1 + 88) -= v13;
  **(_QWORD **)(a1 + 64) += v13;
LABEL_19:
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  *(_QWORD *)a2 = v5;
  return a2;
}
