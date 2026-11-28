/*
 * XREFs of ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1803C9DF0
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1803C2CB0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803C52D0 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?_EnableRemotePrefetch@@YAXPEAX@Z @ 0x1803C7EE0 (-_EnableRemotePrefetch@@YAXPEAX@Z.c)
 *     ?_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1803C8824 (-_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x1803C8BD8 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CFSTransfer::_OpenFileWithRetry(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        DWORD a3,
        void **a4,
        enum FSITEMRESOURCEFLAGS *a5)
{
  enum FSITEMRESOURCEFLAGS *v5; // r13
  DWORD v7; // r14d
  DWORD v8; // ebx
  DWORD dwFlagsAndAttributes; // r13d
  int v10; // esi
  const WCHAR *v11; // r12
  HANDLE FileW; // rax
  void *v13; // rbp
  int ResourceFlagsFromHandle; // eax
  unsigned int v15; // edi
  DWORD LastError; // eax
  void **v17; // r12
  enum FSITEMRESOURCEFLAGS *v18; // r13
  __int64 result; // rax
  int v20; // [rsp+90h] [rbp+8h] BYREF
  LPCWSTR lpFileName; // [rsp+98h] [rbp+10h]
  DWORD v22; // [rsp+A0h] [rbp+18h]
  void **v23; // [rsp+A8h] [rbp+20h]

  v23 = a4;
  v22 = a3;
  lpFileName = a2;
  v5 = a5;
  *a4 = (void *)-1LL;
  *(_DWORD *)v5 = 0;
  do
  {
    v7 = 1;
    v8 = (*((_DWORD *)this + 36) >> 9) & 2 | 0x80000000;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      TemplateEventDescriptor((__int64)this, &Shell32_CopyEngine_FileOpen_Start);
    dwFlagsAndAttributes = v22;
    v10 = 0;
    v11 = lpFileName;
    v20 = 0;
    do
    {
      FileW = CreateFileW(v11, v8, v7, 0LL, 3u, dwFlagsAndAttributes, 0LL);
      v13 = FileW;
      if ( FileW == (HANDLE)-1LL )
      {
        LastError = GetLastError();
        if ( LastError )
        {
          if ( (int)LastError > 0 )
            v15 = (unsigned __int16)LastError | 0x80070000;
          else
            v15 = LastError;
        }
        else
        {
          v15 = -2147467259;
        }
        if ( LastError == 5 )
          goto LABEL_20;
        if ( LastError == 32 )
        {
          if ( v7 == 1 )
          {
            v7 = 7;
          }
          else
          {
LABEL_20:
            if ( v8 == 0x80000000 )
              continue;
            v8 = 0x80000000;
          }
          v15 = 1;
          continue;
        }
        if ( LastError == 65 || LastError > 0xDB && (LastError <= 0xDD || LastError == 1920) )
          goto LABEL_20;
      }
      else
      {
        ResourceFlagsFromHandle = CFSTransfer::_GetResourceFlagsFromHandle(
                                    this,
                                    FileW,
                                    (enum FSITEMRESOURCEFLAGS *)&v20);
        v10 = v20;
        v15 = ResourceFlagsFromHandle;
        if ( ResourceFlagsFromHandle >= 0 && (v20 & 1) != 0 )
          _EnableRemotePrefetch(v13);
      }
    }
    while ( v15 == 1 );
    v17 = v23;
    v18 = a5;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      TemplateEventDescriptor((__int64)this, &Shell32_CopyEngine_FileOpen_Stop);
    if ( v13 == (void *)-1LL )
    {
      result = CFSTransfer::_HandleBaseApiErrorsSrc((const unsigned __int16 **)this, v15, v8, 0LL);
      if ( (_DWORD)result == 2555907 )
        result = v15;
    }
    else
    {
      *v17 = v13;
      result = 0LL;
      *(_DWORD *)v18 = v10;
    }
  }
  while ( (_DWORD)result == 2555908 );
  return result;
}
