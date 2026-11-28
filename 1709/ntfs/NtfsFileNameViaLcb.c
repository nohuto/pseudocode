/*
 * XREFs of NtfsFileNameViaLcb @ 0x1C004AA88
 * Callers:
 *     NtfsConstructFilePath @ 0x1C0045C90 (NtfsConstructFilePath.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 */

void __fastcall NtfsFileNameViaLcb(__int64 a1, _WORD *a2, int a3, unsigned int a4)
{
  unsigned int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // rbx
  char v8; // bp
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rsi
  unsigned int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // eax
  const void *v15; // rdx

  if ( a4 )
  {
    v4 = a4;
    v5 = *(_QWORD *)(a1 + 40);
    LODWORD(v6) = a3;
    if ( v5 == a1 + 40 )
    {
      v12 = *(_DWORD *)(a1 + 8);
      if ( v12 <= 0xA )
      {
        v13 = 2LL * v12;
        v14 = *((unsigned __int16 *)&NtfsSystemFiles + 8 * v12);
        v15 = (const void *)*((_QWORD *)&NtfsSystemFiles + v13 + 1);
        if ( a4 > v14 )
          v4 = v14;
        memmove(a2, v15, v4);
      }
    }
    else
    {
      v8 = 1;
      while ( 1 )
      {
        v11 = v5 - 56;
        if ( v11 == *(_QWORD *)(*(_QWORD *)(a1 + 88) + 232LL) )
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
        v9 = v4 < (unsigned int)v6 ? v6 - v4 : 0;
        v10 = *(unsigned __int16 *)(v11 + 112);
        LODWORD(v6) = v6 - v10;
        if ( (unsigned int)v6 < v4 )
          memmove((char *)a2 + (unsigned int)v6, *(const void **)(v11 + 120), (unsigned int)(v10 - v9));
        a1 = *(_QWORD *)(*(_QWORD *)(v11 + 24) + 168LL);
        v5 = *(_QWORD *)(a1 + 40);
        if ( v5 == a1 + 40 )
          return;
      }
      *a2 = 92;
    }
  }
}
