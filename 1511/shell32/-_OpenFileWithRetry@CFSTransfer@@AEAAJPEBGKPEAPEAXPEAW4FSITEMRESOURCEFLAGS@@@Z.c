/*
 * XREFs of ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18043DCC0
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180436C80 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1804385D0 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_EnableRemotePrefetch@@YAXPEAX@Z @ 0x18043BABC (-_EnableRemotePrefetch@@YAXPEAX@Z.c)
 *     ?_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18043C400 (-_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x18043C844 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 *     ?_ModifyCreateFileParameters@CFSTransfer@@AEAAJKPEAK0@Z @ 0x18043DBD4 (-_ModifyCreateFileParameters@CFSTransfer@@AEAAJKPEAK0@Z.c)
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
  int v8; // ebx
  unsigned int v9; // ebx
  DWORD dwFlagsAndAttributes; // r13d
  int v11; // edi
  const WCHAR *v12; // r12
  HANDLE FileW; // rax
  void *v14; // rsi
  int ResourceFlagsFromHandle; // eax
  unsigned int v16; // ebp
  DWORD LastError; // eax
  CFSTransfer *v18; // rcx
  unsigned int v19; // eax
  void **v20; // r12
  enum FSITEMRESOURCEFLAGS *v21; // r13
  __int64 result; // rax
  unsigned int v23; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v24[21]; // [rsp+44h] [rbp-54h] BYREF
  int v25; // [rsp+A0h] [rbp+8h] BYREF
  LPCWSTR lpFileName; // [rsp+A8h] [rbp+10h]
  DWORD v27; // [rsp+B0h] [rbp+18h]
  void **v28; // [rsp+B8h] [rbp+20h]

  v28 = a4;
  v27 = a3;
  lpFileName = a2;
  v5 = a5;
  *a4 = (void *)-1LL;
  *(_DWORD *)v5 = 0;
  do
  {
    v7 = 1;
    v8 = (*((_DWORD *)this + 36) >> 9) & 2;
    v24[0] = 1;
    v9 = v8 | 0x80000000;
    v23 = v9;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_FileOpen_Start);
    dwFlagsAndAttributes = v27;
    v11 = 0;
    v12 = lpFileName;
    v25 = 0;
    do
    {
      FileW = CreateFileW(v12, v9, v7, 0LL, 3u, dwFlagsAndAttributes, 0LL);
      v14 = FileW;
      if ( FileW == (HANDLE)-1LL )
      {
        LastError = GetLastError();
        v19 = CFSTransfer::_ModifyCreateFileParameters(v18, LastError, &v23, v24);
        v9 = v23;
        v16 = v19;
        v7 = v24[0];
      }
      else
      {
        ResourceFlagsFromHandle = CFSTransfer::_GetResourceFlagsFromHandle(
                                    this,
                                    FileW,
                                    (enum FSITEMRESOURCEFLAGS *)&v25);
        v11 = v25;
        v16 = ResourceFlagsFromHandle;
        if ( ResourceFlagsFromHandle >= 0 && (v25 & 1) != 0 )
          _EnableRemotePrefetch(v14);
      }
    }
    while ( v16 == 1 );
    v20 = v28;
    v21 = a5;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_FileOpen_Stop);
    if ( v14 == (void *)-1LL )
    {
      result = CFSTransfer::_HandleBaseApiErrorsSrc((const unsigned __int16 **)this, v16, v9, 0LL);
      if ( (_DWORD)result == 2555907 )
        result = v16;
    }
    else
    {
      *v20 = v14;
      result = 0LL;
      *(_DWORD *)v21 = v11;
    }
  }
  while ( (_DWORD)result == 2555908 );
  return result;
}
