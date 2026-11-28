/*
 * XREFs of ?s_OpenChannel@CFileChunkMapAccessChannel@@SAJPEBG_KPEAPEAXPEAPEAV1@@Z @ 0x1804A1438
 * Callers:
 *     ?_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z @ 0x1804A1238 (-_OpenChunkMapFileHandle@CFileChunkMap@@AEAAJKPEBG_KPEA_N@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetLocalHandleNameForPath@@YAJPEBG0PEAG_K@Z @ 0x1804A0660 (-GetLocalHandleNameForPath@@YAJPEBG0PEAG_K@Z.c)
 */

__int64 __fastcall CFileChunkMapAccessChannel::s_OpenChannel(
        const unsigned __int16 *a1,
        __int64 a2,
        void **a3,
        struct CFileChunkMapAccessChannel **a4)
{
  int LocalHandleNameForPath; // ebx
  void *v7; // rdi
  volatile signed __int32 *v8; // rsi
  HANDLE FileMappingW; // [rsp+30h] [rbp-2A8h] BYREF
  WCHAR Name[304]; // [rsp+40h] [rbp-298h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  LocalHandleNameForPath = GetLocalHandleNameForPath(a1, L"ChunkMapAccessChannel", Name);
  if ( LocalHandleNameForPath >= 0 )
  {
    FileMappingW = OpenFileMappingW(2u, 0, Name);
    v7 = FileMappingW;
    if ( FileMappingW )
      LocalHandleNameForPath = 0;
    else
      LocalHandleNameForPath = ResultFromKnownLastError();
    if ( LocalHandleNameForPath == -2147024894 )
    {
      FileMappingW = CreateFileMappingW((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 4u, 0, 0x10u, Name);
      v7 = FileMappingW;
      if ( FileMappingW )
        LocalHandleNameForPath = 0;
      else
        LocalHandleNameForPath = ResultFromKnownLastError();
    }
    if ( LocalHandleNameForPath < 0 )
      goto LABEL_14;
    v8 = (volatile signed __int32 *)MapViewOfFile(v7, 2u, 0, 0, 0LL);
    if ( v8 )
    {
      LocalHandleNameForPath = 0;
    }
    else
    {
      LocalHandleNameForPath = ResultFromKnownLastError();
      if ( LocalHandleNameForPath < 0 )
      {
LABEL_14:
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&FileMappingW);
        return (unsigned int)LocalHandleNameForPath;
      }
    }
    FileMappingW = 0LL;
    *a3 = v7;
    _InterlockedIncrement(v8);
    *a4 = (struct CFileChunkMapAccessChannel *)v8;
    goto LABEL_14;
  }
  return (unsigned int)LocalHandleNameForPath;
}
