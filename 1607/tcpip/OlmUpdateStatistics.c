/*
 * XREFs of OlmUpdateStatistics @ 0x1C0126D4C
 * Callers:
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     NeedToOffloadConnection @ 0x1C0125114 (NeedToOffloadConnection.c)
 *     OlmCreateOcb @ 0x1C01254E8 (OlmCreateOcb.c)
 *     OlmNotifyOffloadComplete @ 0x1C0125B58 (OlmNotifyOffloadComplete.c)
 *     OlmReinstateConnection @ 0x1C0126840 (OlmReinstateConnection.c)
 *     TcbDenyOffload @ 0x1C012E6C0 (TcbDenyOffload.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C00A9A24 (_OlmDereferenceInterface.c)
 *     FindAndReferenceOffloadInterface @ 0x1C0124F4C (FindAndReferenceOffloadInterface.c)
 */

void __fastcall OlmUpdateStatistics(int a1, __int64 a2, __int64 a3, int a4)
{
  char v6; // cl
  __int64 v7; // r10
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx

  v6 = 0;
  v7 = a2;
  if ( !a2 )
  {
    v7 = FindAndReferenceOffloadInterface(
           *(_QWORD *)(*(_QWORD *)(a3 + 656) + 8LL),
           *(_WORD *)(*(_QWORD *)(a3 + 16) + 24LL),
           a3,
           a4);
    if ( !v7 )
      return;
    v6 = 1;
  }
  if ( a1 )
  {
    v8 = a1 - 1;
    if ( !v8 )
    {
      *(_DWORD *)(v7 + 212) = 0;
      goto LABEL_23;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      *(_DWORD *)(v7 + 168) |= 1u;
      goto LABEL_23;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      *(_DWORD *)(v7 + 216) = 5;
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 212));
      ++*(_QWORD *)(v7 + 200);
      goto LABEL_23;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      *(_DWORD *)(v7 + 216) = 6;
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 212));
      ++*(_QWORD *)(v7 + 184);
      goto LABEL_23;
    }
    if ( v11 != 1 )
      goto LABEL_23;
  }
  switch ( a4 )
  {
    case -1073741801:
      *(_DWORD *)(v7 + 216) = 4;
      break;
    case -1073741670:
      *(_DWORD *)(v7 + 216) = 3;
      break;
    case -1071443953:
      *(_DWORD *)(v7 + 216) = 2;
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 212));
      ++*(_QWORD *)(v7 + 176);
      goto LABEL_23;
    case 0:
      goto LABEL_23;
    default:
      *(_DWORD *)(v7 + 216) = 1;
      break;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 212));
  ++*(_QWORD *)(v7 + 192);
LABEL_23:
  if ( v6 )
    OlmDereferenceInterface(v7, 7242, a3, a4);
}
