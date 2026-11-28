/*
 * XREFs of ?PutWord@CWordMatch@@UEAAJKPEBGKK@Z @ 0x180383D60
 * Callers:
 *     <none>
 * Callees:
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x18038817C (-_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z.c)
 */

__int64 __fastcall CWordMatch::PutWord(CWordMatch *this, int cwc, __int64 pszInBuf, unsigned int cchSrcLen)
{
  const wchar_t *v4; // rbx
  __int64 v5; // r13
  int v7; // r8d
  unsigned int v8; // r9d
  __int64 v10; // r15
  unsigned int v11; // edi
  const wchar_t *v12; // rbp
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  int v15; // esi
  unsigned int v16; // eax
  bool v17; // zf
  unsigned int v19; // [rsp+20h] [rbp-28h]

  v4 = (const wchar_t *)pszInBuf;
  v5 = cwc;
  v7 = 0;
  v8 = 0;
  v10 = -pszInBuf;
  v11 = cwc;
  v12 = v4;
  do
  {
    if ( this->_fMatch )
      break;
    v13 = ((__int64)v4 + v10) >> 1;
    if ( v13 >= v5 )
      break;
    v14 = 0LL;
    while ( *v4 != asc_1805DBB70[v14] )
    {
      ++v14;
      v15 = 1;
      if ( v14 >= 3 )
        goto LABEL_9;
    }
    v15 = 0;
LABEL_9:
    if ( v15 )
    {
      v16 = v11 + 1;
      v11 = v15;
      if ( v8 )
        v11 = v16;
      else
        v12 = v4;
      v17 = v13 == (_DWORD)v5 - 1;
    }
    else
    {
      v17 = v8 == 1;
    }
    if ( v17 )
      v7 = CWordMatch::_PutWordMatch(this, v11, v12, v8, v19);
    ++v4;
    v8 = v15;
  }
  while ( v7 >= 0 );
  return (unsigned int)v7;
}
