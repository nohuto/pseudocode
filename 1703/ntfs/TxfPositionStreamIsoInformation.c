/*
 * XREFs of TxfPositionStreamIsoInformation @ 0x1C01E816C
 * Callers:
 *     TxfInitializeStreamIsoInfo @ 0x1C01E6BD4 (TxfInitializeStreamIsoInfo.c)
 * Callees:
 *     NtfsCollateNames @ 0x1C0110438 (NtfsCollateNames.c)
 */

__int64 __fastcall TxfPositionStreamIsoInformation(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned int a4,
        _DWORD *a5)
{
  unsigned int v5; // ebx
  unsigned int v6; // r14d
  int v9; // esi
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned int v12; // ebp
  __int64 v13; // r15
  int v14; // eax
  __int64 result; // rax

  v5 = 0;
  v6 = a4;
  v9 = 0;
  LODWORD(v10) = 0;
  if ( a4 )
  {
    v11 = *(_QWORD *)(a1 + 88);
    v12 = *(_DWORD *)(v11 + 844);
    v13 = *(_QWORD *)(v11 + 848);
    while ( 1 )
    {
      v10 = (v6 + v9) >> 1;
      v14 = NtfsCollateNames(v13, v12, a3, (unsigned __int16 *)(a2 + 40 * v10), 0, 1);
      if ( !v14 )
        break;
      if ( v14 == -1 )
      {
        v6 = (v6 + v9) >> 1;
      }
      else
      {
        v9 = v10 + 1;
        LODWORD(v10) = v10 + 1;
      }
      if ( v9 == v6 )
        goto LABEL_10;
    }
    v5 = 1;
  }
LABEL_10:
  result = v5;
  *a5 = v10;
  return result;
}
