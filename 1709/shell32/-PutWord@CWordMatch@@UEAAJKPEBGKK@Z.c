/*
 * XREFs of ?PutWord@CWordMatch@@UEAAJKPEBGKK@Z @ 0x1801E56F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x1801E9108 (-_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z.c)
 */

__int64 __fastcall CWordMatch::PutWord(CWordMatch *this, signed int a2, const unsigned __int16 *a3)
{
  __int64 v3; // r13
  signed int v4; // r9d
  int v5; // r10d
  unsigned int v6; // edi
  const unsigned __int16 *v9; // rbx
  const unsigned __int16 *v10; // rbp
  __int64 v11; // rdx
  unsigned __int64 v12; // rax
  int v13; // esi
  unsigned int v14; // eax
  bool v15; // zf
  unsigned int v17; // [rsp+20h] [rbp-28h]

  v3 = a2;
  v4 = 0;
  v5 = 0;
  v6 = a2;
  v9 = a3;
  v10 = a3;
  do
  {
    if ( *((_DWORD *)this + 136) )
      break;
    v11 = v9 - a3;
    if ( v11 >= v3 )
      break;
    v12 = 0LL;
    while ( *v9 != asc_1805737F0[v12] )
    {
      ++v12;
      v13 = 1;
      if ( v12 >= 3 )
        goto LABEL_9;
    }
    v13 = 0;
LABEL_9:
    if ( v13 )
    {
      v14 = v6 + 1;
      v6 = v13;
      if ( v5 )
        v6 = v14;
      else
        v10 = v9;
      v15 = v11 == (_DWORD)v3 - 1;
    }
    else
    {
      v15 = v5 == 1;
    }
    if ( v15 )
      v4 = CWordMatch::_PutWordMatch(this, v6, v10, v4, v17);
    ++v9;
    v5 = v13;
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}
