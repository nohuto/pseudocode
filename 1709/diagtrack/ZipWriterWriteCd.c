/*
 * XREFs of ZipWriterWriteCd @ 0x1801B18CC
 * Callers:
 *     FinishZip @ 0x1801B1710 (FinishZip.c)
 * Callees:
 *     LogErrorFxn @ 0x1801B17BC (LogErrorFxn.c)
 *     ZipFileWriterWriteCde @ 0x1801B1DFC (ZipFileWriterWriteCde.c)
 */

__int64 __fastcall ZipWriterWriteCd(__int64 a1)
{
  int v2; // r10d
  int v3; // edx
  unsigned int v4; // r10d
  _QWORD *v5; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // rbp
  int v8; // eax
  __int64 v9; // rax

  if ( !a1 )
  {
    v2 = -2147024809;
LABEL_3:
    v3 = v2;
    goto LABEL_4;
  }
  if ( *(_DWORD *)(a1 + 72) )
  {
    v2 = -2147467259;
    goto LABEL_3;
  }
  v5 = *(_QWORD **)(a1 + 40);
  v6 = (_QWORD *)(a1 + 64);
  v7 = *(_QWORD *)(a1 + 64);
  while ( 1 )
  {
    if ( !v5 )
    {
      v9 = *v6 - v7;
      *(_QWORD *)(a1 + 80) = v7;
      *(_QWORD *)(a1 + 88) = v9;
      v4 = 0;
      *(_DWORD *)(a1 + 72) = 1;
      return v4;
    }
    v8 = ZipFileWriterWriteCde(v5, a1 + 24, *v6, v6);
    if ( v8 < 0 )
      break;
    v5 = (_QWORD *)*v5;
  }
  v3 = v8;
LABEL_4:
  LogErrorFxn(a1, v3);
  return v4;
}
