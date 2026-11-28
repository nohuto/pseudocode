/*
 * XREFs of TcpGetSockOptTcb @ 0x1C0119978
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C001F740 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpGetSoLevelOption @ 0x1C00754A8 (TcpGetSoLevelOption.c)
 *     InetQuerySessionInformationAf @ 0x1C00755A0 (InetQuerySessionInformationAf.c)
 *     TcpGetTcpLevelOption @ 0x1C012CF40 (TcpGetTcpLevelOption.c)
 */

__int64 __fastcall TcpGetSockOptTcb(
        unsigned __int8 *SpinLock,
        unsigned int a2,
        unsigned int a3,
        int *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  KIRQL v10; // r14
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int SoLevelOption; // eax
  int v14; // eax

  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( a2 != 6 )
  {
    if ( a2 == 0xFFFF )
    {
      if ( a3 != 12293 )
      {
        SoLevelOption = TcpGetSoLevelOption(
                          (__int64)(SpinLock + 536),
                          **(_DWORD ***)(**((_QWORD **)SpinLock + 3) + 8LL),
                          a3,
                          a4,
                          a5,
                          a6);
        goto LABEL_19;
      }
      if ( a5 < 4 )
        goto LABEL_4;
      v14 = SpinLock[570] >> 6;
    }
    else
    {
      if ( a2 != 41 || a3 != 27 )
      {
        SoLevelOption = InetQuerySessionInformationAf(
                          *((_QWORD *)SpinLock + 2),
                          *((_QWORD *)SpinLock + 80),
                          **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 8LL),
                          a2,
                          a3,
                          (__int64)a4,
                          a5,
                          a6);
        goto LABEL_19;
      }
      if ( a5 < 4 )
        goto LABEL_4;
      v14 = SpinLock[569] >> 2;
    }
    v12 = v14 & 1;
    goto LABEL_17;
  }
  if ( a3 != 4 )
  {
    SoLevelOption = TcpGetTcpLevelOption((int)SpinLock + 536, a3, (_DWORD)a4, a5, (__int64)a6);
LABEL_19:
    v11 = SoLevelOption;
    goto LABEL_20;
  }
  if ( a5 >= 4 )
  {
    v12 = *((_DWORD *)SpinLock + 42);
LABEL_17:
    *a4 = v12;
    v11 = 0;
    *a6 = 4LL;
    goto LABEL_20;
  }
LABEL_4:
  v11 = -1073741306;
LABEL_20:
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v10);
  return v11;
}
