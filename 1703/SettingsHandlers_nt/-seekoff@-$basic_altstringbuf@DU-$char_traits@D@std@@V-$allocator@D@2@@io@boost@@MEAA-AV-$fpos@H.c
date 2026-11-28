/*
 * XREFs of ?seekoff@?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@MEAA?AV?$fpos@H@std@@_JHH@Z @ 0x1800F15B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::seekoff(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5)
{
  unsigned __int64 *v7; // rcx
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  _DWORD *v10; // rcx
  int v11; // edx
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  __int64 result; // rax

  v7 = *(unsigned __int64 **)(a1 + 64);
  v8 = *v7;
  if ( *v7 && *(_QWORD *)(a1 + 104) < v8 )
    *(_QWORD *)(a1 + 104) = v8;
  if ( (a5 & 1) == 0 || (v9 = **(_QWORD **)(a1 + 56)) == 0 )
  {
    if ( (a5 & 2) == 0 )
      goto LABEL_27;
    v13 = *v7;
    if ( !*v7 )
      goto LABEL_27;
    if ( a4 == 2 )
    {
      a3 += *(_QWORD *)(a1 + 104) - v13;
    }
    else
    {
      if ( a4 )
        goto LABEL_27;
      a3 += **(_QWORD **)(a1 + 32) - v13;
    }
    if ( **(_QWORD **)(a1 + 32) <= v13 + a3 && v13 + a3 <= *(_QWORD *)(a1 + 104) )
    {
      **(_DWORD **)(a1 + 88) -= a3;
      v12 = (int)a3;
      goto LABEL_17;
    }
LABEL_27:
    a3 = -1LL;
    goto LABEL_28;
  }
  if ( a4 == 2 )
  {
    a3 += *(_QWORD *)(a1 + 104) - v9;
  }
  else if ( a4 )
  {
    if ( a4 != 1 || (a5 & 2) != 0 )
      goto LABEL_27;
  }
  else
  {
    a3 += **(_QWORD **)(a1 + 24) - v9;
  }
  if ( **(_QWORD **)(a1 + 24) > (unsigned __int64)(v9 + a3) || (unsigned __int64)(v9 + a3) > *(_QWORD *)(a1 + 104) )
    goto LABEL_27;
  **(_DWORD **)(a1 + 80) -= a3;
  **(_QWORD **)(a1 + 56) += (int)a3;
  if ( (a5 & 2) != 0 )
  {
    v10 = *(_DWORD **)(a1 + 64);
    if ( *(_QWORD *)v10 )
    {
      v11 = **(_DWORD **)(a1 + 56) - *v10;
      **(_DWORD **)(a1 + 88) -= v11;
      v12 = v11;
LABEL_17:
      **(_QWORD **)(a1 + 64) += v12;
    }
  }
LABEL_28:
  *(_QWORD *)(a2 + 8) = 0LL;
  result = a2;
  *(_DWORD *)(a2 + 16) = 0;
  *(_QWORD *)a2 = a3;
  return result;
}
