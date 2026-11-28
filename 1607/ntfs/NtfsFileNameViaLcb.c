/*
 * XREFs of NtfsFileNameViaLcb @ 0x1C00447E8
 * Callers:
 *     NtfsConstructFilePath @ 0x1C003E4D0 (NtfsConstructFilePath.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 */

void __fastcall NtfsFileNameViaLcb(__int64 a1, _WORD *a2, int a3, unsigned int a4)
{
  _QWORD *v4; // rdi
  unsigned int v5; // esi
  __int64 v6; // rbx
  __int64 v8; // rax
  char v9; // bp
  bool v10; // cc
  int v11; // eax
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rdi
  unsigned int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // eax
  const void *v18; // rdx

  if ( a4 )
  {
    v4 = (_QWORD *)(a1 + 40);
    v5 = a4;
    LODWORD(v6) = a3;
    if ( (_QWORD *)*v4 != v4 )
    {
      v8 = *(_QWORD *)(a1 + 88);
      v9 = 1;
      while ( 1 )
      {
        v14 = *v4 - 48LL;
        if ( v14 == *(_QWORD *)(v8 + 232) )
        {
          *a2 = 92;
          return;
        }
        if ( v9 )
        {
          v9 = 0;
        }
        else
        {
          v6 = (unsigned int)(v6 - 2);
          v10 = (unsigned int)v6 <= v5;
          if ( (unsigned int)v6 >= v5 )
            goto LABEL_9;
          *(_WORD *)((char *)a2 + v6) = 92;
        }
        v10 = (unsigned int)v6 <= v5;
LABEL_9:
        if ( v10 )
          v11 = 0;
        else
          v11 = v6 - v5;
        v12 = *(unsigned __int16 *)(v14 + 104);
        LODWORD(v6) = v6 - v12;
        if ( (unsigned int)v6 < v5 )
          memmove((char *)a2 + (unsigned int)v6, *(const void **)(v14 + 112), (unsigned int)(v12 - v11));
        v13 = *(_QWORD *)(*(_QWORD *)(v14 + 24) + 168LL);
        v4 = (_QWORD *)(v13 + 40);
        if ( (_QWORD *)*v4 == v4 )
          return;
        v8 = *(_QWORD *)(v13 + 88);
      }
    }
    v15 = *(_DWORD *)(a1 + 8);
    if ( v15 <= 0xA )
    {
      v16 = 2LL * v15;
      v17 = *((unsigned __int16 *)&NtfsSystemFiles + 8 * v15);
      v18 = (const void *)*((_QWORD *)&NtfsSystemFiles + v16 + 1);
      if ( a4 > v17 )
        v5 = v17;
      memmove(a2, v18, v5);
    }
  }
}
