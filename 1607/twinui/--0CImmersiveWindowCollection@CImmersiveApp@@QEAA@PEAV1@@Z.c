/*
 * XREFs of ??0CImmersiveWindowCollection@CImmersiveApp@@QEAA@PEAV1@@Z @ 0x1800BA6A0
 * Callers:
 *     ??0CImmersiveApp@@QEAA@XZ @ 0x180099EB8 (--0CImmersiveApp@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=5
LPRECT __fastcall CImmersiveApp::CImmersiveWindowCollection::CImmersiveWindowCollection(
        LPRECT lprcDst,
        struct CImmersiveApp *a2)
{
  LPRECT v4; // rbx
  LPRECT v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8

  v4 = lprcDst + 1;
  SetRectEmpty(lprcDst + 1);
  v4->left = 1;
  CopyRect(lprcDst, v4);
  *(_QWORD *)&lprcDst[2].top = 0LL;
  *(_QWORD *)&lprcDst[2].bottom = 0LL;
  *(_QWORD *)&lprcDst[3].top = 0LL;
  lprcDst[2].left = -1;
  *(_QWORD *)&lprcDst[3].bottom = 0LL;
  *(_QWORD *)&lprcDst[4].top = 0LL;
  *(_QWORD *)&lprcDst[4].bottom = 0LL;
  lprcDst[3].right = -1;
  *(_QWORD *)&lprcDst[5].right = 0LL;
  *(_QWORD *)&lprcDst[6].left = 0LL;
  *(_QWORD *)&lprcDst[7].left = 0LL;
  *(_QWORD *)&lprcDst[7].right = a2;
  *(_QWORD *)&lprcDst[8].left = 0LL;
  *(_QWORD *)&lprcDst[8].right = 0LL;
  *(_QWORD *)&lprcDst[9].left = 0LL;
  *(_QWORD *)&lprcDst[9].right = 0LL;
  LOWORD(lprcDst[10].left) = 0;
  *(_QWORD *)&lprcDst[10].top = 0LL;
  lprcDst[10].bottom = 0;
  v5 = lprcDst + 11;
  v6 = 0LL;
  v7 = 4LL;
  if ( &lprcDst[11] > &lprcDst[13] )
    v7 = 0LL;
  if ( v7 )
  {
    do
    {
      *(_QWORD *)&v5->left = 0LL;
      v5 = (LPRECT)((char *)v5 + 8);
      ++v6;
    }
    while ( v6 != v7 );
  }
  *(_QWORD *)&lprcDst[13].left = 0LL;
  *(_QWORD *)&lprcDst[13].right = 0LL;
  *(_QWORD *)&lprcDst[14].left = 0LL;
  *(_QWORD *)&lprcDst[14].right = 0LL;
  *(_QWORD *)&lprcDst[15].left = 0LL;
  return lprcDst;
}
