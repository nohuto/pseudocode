/*
 * XREFs of NtfsInsertNameLink @ 0x1C00EAB3C
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsInsertPrefix @ 0x1C00EAAC4 (NtfsInsertPrefix.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsInsertNameLink(PRTL_SPLAY_LINKS *a1, __int16 *a2)
{
  _RTL_SPLAY_LINKS *v2; // rdi
  __int64 i; // rsi
  _WORD *v6; // rcx
  int v7; // ebp
  _WORD *v8; // rdx
  unsigned __int16 v9; // ax
  unsigned int v10; // ebx
  unsigned int v11; // eax
  __int64 v12; // rax
  _RTL_SPLAY_LINKS *v13; // rax

  v2 = (_RTL_SPLAY_LINKS *)(a2 + 8);
  *((_QWORD *)a2 + 3) = 0LL;
  *((_QWORD *)a2 + 4) = 0LL;
  *((_QWORD *)a2 + 2) = a2 + 8;
  if ( *a1 )
  {
    for ( i = (__int64)&(*a1)[-1].LeftChild; ; i = v12 - 16 )
    {
      v6 = *(_WORD **)(i + 8);
      v7 = -1;
      v8 = (_WORD *)*((_QWORD *)a2 + 1);
      if ( *v6 == *v8 )
      {
        v9 = *a2;
        if ( *(_WORD *)i < (unsigned __int16)*a2 )
          v9 = *(_WORD *)i;
        v10 = v9;
        v11 = RtlCompareMemory(v6, v8, v9);
        if ( v11 >= v10 )
        {
          if ( *(_WORD *)i > (unsigned __int16)*a2 )
          {
LABEL_9:
            v12 = *(_QWORD *)(i + 24);
            if ( !v12 )
            {
              v13 = (_RTL_SPLAY_LINKS *)(i + 16);
              *(_QWORD *)(i + 24) = v2;
LABEL_16:
              v2->Parent = v13;
              *a1 = RtlSplay(v2);
              return 1;
            }
            continue;
          }
          if ( *(_WORD *)i == *a2 )
            return 0;
        }
        else
        {
          v7 = *(_WORD *)(*((_QWORD *)a2 + 1) + 2 * ((unsigned __int64)v11 >> 1)) < *(_WORD *)(*(_QWORD *)(i + 8)
                                                                                             + 2
                                                                                             * ((unsigned __int64)v11 >> 1))
             ? 1
             : -1;
        }
      }
      else
      {
        if ( *v6 <= *v8 )
          goto LABEL_11;
        v7 = 1;
      }
      if ( v7 == 1 )
        goto LABEL_9;
LABEL_11:
      v12 = *(_QWORD *)(i + 32);
      if ( !v12 )
      {
        v13 = (_RTL_SPLAY_LINKS *)(i + 16);
        *(_QWORD *)(i + 32) = v2;
        goto LABEL_16;
      }
    }
  }
  *a1 = v2;
  return 1;
}
