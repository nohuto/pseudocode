/*
 * XREFs of NtfsFileNameViaLcb @ 0x1C00471B0
 * Callers:
 *     NtfsConstructFilePath @ 0x1C00415EC (NtfsConstructFilePath.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 */

void __fastcall NtfsFileNameViaLcb(__int64 a1, _WORD *a2, int a3, unsigned int a4)
{
  unsigned int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // rbx
  char v8; // bp
  int v9; // ecx
  unsigned int v10; // eax
  int v11; // edx
  __int64 v12; // rsi
  unsigned int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // eax
  const void *v16; // rdx

  if ( a4 )
  {
    v4 = a4;
    v5 = *(_QWORD *)(a1 + 40);
    LODWORD(v6) = a3;
    if ( v5 == a1 + 40 )
    {
      v13 = *(_DWORD *)(a1 + 8);
      if ( v13 <= 0xA )
      {
        v14 = 2LL * v13;
        v15 = *((unsigned __int16 *)&NtfsSystemFiles + 8 * v13);
        v16 = (const void *)*((_QWORD *)&NtfsSystemFiles + v14 + 1);
        if ( a4 > v15 )
          v4 = v15;
        memmove(a2, v16, v4);
      }
    }
    else
    {
      v8 = 1;
      while ( 1 )
      {
        v12 = v5 - 48;
        if ( v12 == *(_QWORD *)(*(_QWORD *)(a1 + 88) + 232LL) )
          break;
        if ( v8 )
        {
          v8 = 0;
        }
        else
        {
          v6 = (unsigned int)(v6 - 2);
          if ( (unsigned int)v6 < v4 )
            *(_WORD *)((char *)a2 + v6) = 92;
        }
        v9 = *(unsigned __int16 *)(v12 + 104);
        v10 = v6;
        v11 = v6;
        LODWORD(v6) = v6 - v9;
        if ( (unsigned int)v6 < v4 )
          memmove((char *)a2 + (unsigned int)v6, *(const void **)(v12 + 112), v9 - (v4 < v10 ? v11 - v4 : 0));
        a1 = *(_QWORD *)(*(_QWORD *)(v12 + 24) + 168LL);
        v5 = *(_QWORD *)(a1 + 40);
        if ( v5 == a1 + 40 )
          return;
      }
      *a2 = 92;
    }
  }
}
