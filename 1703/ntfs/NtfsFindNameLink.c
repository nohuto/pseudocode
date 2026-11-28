/*
 * XREFs of NtfsFindNameLink @ 0x1C01C8C94
 * Callers:
 *     NtfsFindPrefix @ 0x1C00C5BB0 (NtfsFindPrefix.c)
 * Callees:
 *     <none>
 */

_RTL_SPLAY_LINKS **__fastcall NtfsFindNameLink(_RTL_SPLAY_LINKS **a1, unsigned __int16 *a2)
{
  _RTL_SPLAY_LINKS *v2; // rdi
  _WORD *v5; // rdx
  _RTL_SPLAY_LINKS **p_LeftChild; // rsi
  _RTL_SPLAY_LINKS *RightChild; // rcx
  bool v8; // cf
  _RTL_SPLAY_LINKS **v9; // r8
  unsigned int v10; // ebx
  unsigned int v11; // eax

  v2 = *a1;
  while ( v2 )
  {
    v5 = (_WORD *)*((_QWORD *)a2 + 1);
    p_LeftChild = &v2[-1].LeftChild;
    RightChild = v2[-1].RightChild;
    v8 = LOWORD(RightChild->Parent) < *v5;
    if ( LOWORD(RightChild->Parent) != *v5 )
      goto LABEL_7;
    v9 = (_RTL_SPLAY_LINKS **)a2;
    if ( *(_WORD *)p_LeftChild < *a2 )
      v9 = &v2[-1].LeftChild;
    v10 = *(unsigned __int16 *)v9;
    v11 = RtlCompareMemory(RightChild, v5, *(unsigned __int16 *)v9);
    if ( v11 >= v10 )
    {
      if ( *(_WORD *)p_LeftChild >= *a2 )
      {
        if ( *(_WORD *)p_LeftChild <= *a2 )
        {
          *a1 = RtlSplay(v2);
          return &v2[-1].LeftChild;
        }
        goto LABEL_12;
      }
LABEL_8:
      v2 = v2->RightChild;
    }
    else
    {
      v8 = *((_WORD *)&p_LeftChild[1]->Parent + ((unsigned __int64)v11 >> 1)) < *(_WORD *)(*((_QWORD *)a2 + 1)
                                                                                         + 2
                                                                                         * ((unsigned __int64)v11 >> 1));
LABEL_7:
      if ( v8 )
        goto LABEL_8;
LABEL_12:
      v2 = v2->LeftChild;
    }
  }
  return 0LL;
}
