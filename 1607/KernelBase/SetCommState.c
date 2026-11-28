/*
 * XREFs of SetCommState @ 0x1800C5500
 * Callers:
 *     SetCommConfig @ 0x1800C5320 (SetCommConfig.c)
 *     SetCommState @ 0x1800C5500 (SetCommState.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180030520 (CloseHandle.c)
 *     CreateEventA @ 0x18004B690 (CreateEventA.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     EscapeCommFunction @ 0x1800C4760 (EscapeCommFunction.c)
 *     GetCommState @ 0x1800C4DA0 (GetCommState.c)
 *     SetCommState @ 0x1800C5500 (SetCommState.c)
 */

BOOL __stdcall SetCommState(HANDLE hFile, LPDCB lpDCB)
{
  HANDLE EventA; // rax
  void *v5; // rbx
  NTSTATUS Status; // esi
  NTSTATUS v7; // ecx
  LPDCB v9; // rsi
  unsigned int v10; // r8d
  int v11; // eax
  int v12; // r9d
  unsigned int v13; // ecx
  DWORD v14; // edx
  int v15; // eax
  DWORD v16; // edx
  void *v17; // rcx
  _BYTE v18[4]; // [rsp+50h] [rbp-19h] BYREF
  char EofChar; // [rsp+54h] [rbp-15h] BYREF
  char ErrorChar; // [rsp+55h] [rbp-14h]
  char v21; // [rsp+56h] [rbp-13h]
  char EvtChar; // [rsp+57h] [rbp-12h]
  char XonChar; // [rsp+58h] [rbp-11h]
  char XoffChar; // [rsp+59h] [rbp-10h]
  DWORD InputBuffer; // [rsp+5Ch] [rbp-Dh] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-9h] BYREF
  LPDCB v27; // [rsp+70h] [rbp+7h]
  unsigned int v28; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+7Ch] [rbp+13h]
  int XoffLim; // [rsp+84h] [rbp+1Bh]
  _DCB DCB; // [rsp+88h] [rbp+1Fh] BYREF

  v28 = 0;
  v27 = lpDCB;
  v29 = 0LL;
  XoffLim = 0;
  if ( !GetCommState(hFile, &DCB) )
    return 0;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  v5 = EventA;
  if ( !EventA )
    return 0;
  InputBuffer = lpDCB->BaudRate;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0004u, &InputBuffer, 4u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v5, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    CloseHandle(v5);
LABEL_8:
    v7 = Status;
LABEL_9:
    BaseSetLastNTError(v7);
    return 0;
  }
  v9 = v27;
  v10 = *((_DWORD *)v27 + 2);
  v18[0] = v27->StopBits;
  v18[1] = v27->Parity;
  v18[2] = v27->ByteSize;
  InputBuffer = v27->BaudRate;
  XonChar = v27->XonChar;
  XoffChar = v27->XoffChar;
  ErrorChar = v27->ErrorChar;
  v21 = ErrorChar;
  EofChar = v27->EofChar;
  EvtChar = v27->EvtChar;
  v11 = v29 & 0xFFFFFF3F;
  v12 = (v10 >> 12) & 3;
  LODWORD(v29) = v29 & 0xFFFFFF3F;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      v11 |= 0x40u;
    }
    else if ( v12 == 2 )
    {
      v11 |= 0x80u;
    }
    else
    {
      v11 |= 0xC0u;
    }
    LODWORD(v29) = v11;
  }
  v13 = v28 & 0xFFFFFFFC;
  v28 &= 0xFFFFFFFC;
  if ( ((v10 >> 4) & 3) != 0 )
  {
    if ( ((v10 >> 4) & 3) == 1 )
    {
      v13 |= 1u;
    }
    else
    {
      if ( ((v10 >> 4) & 3) != 2 )
      {
        SetCommState(hFile, &DCB);
        CloseHandle(v5);
        v7 = -1073741811;
        goto LABEL_9;
      }
      v13 |= 2u;
    }
    v28 = v13;
  }
  if ( (v10 & 0x40) != 0 )
  {
    v13 |= 0x40u;
    v28 = v13;
  }
  if ( (v10 & 4) != 0 )
  {
    v13 |= 8u;
    v28 = v13;
  }
  if ( (v10 & 8) != 0 )
  {
    v13 |= 0x10u;
    v28 = v13;
  }
  if ( (v10 & 0x100) != 0 )
  {
    v11 |= 1u;
    LODWORD(v29) = v11;
  }
  if ( (v10 & 0x200) != 0 )
  {
    v11 |= 2u;
    LODWORD(v29) = v11;
  }
  if ( (v10 & 0x800) != 0 )
  {
    v11 |= 8u;
    LODWORD(v29) = v11;
  }
  if ( (v10 & 0x400) != 0 )
  {
    v11 |= 4u;
    LODWORD(v29) = v11;
  }
  if ( (v10 & 0x80u) != 0 )
    LODWORD(v29) = v11 | 0x80000000;
  if ( (v10 & 0x4000) != 0 )
    v28 = v13 | 0x80000000;
  if ( v12 == 1 )
  {
    v14 = 3;
  }
  else
  {
    if ( v12 )
      goto LABEL_49;
    v14 = 4;
  }
  EscapeCommFunction(hFile, v14);
LABEL_49:
  v15 = (*((_DWORD *)v9 + 2) >> 4) & 3;
  if ( v15 == 1 )
  {
    v16 = 5;
LABEL_53:
    EscapeCommFunction(hFile, v16);
    goto LABEL_54;
  }
  if ( !v15 )
  {
    v16 = 6;
    goto LABEL_53;
  }
LABEL_54:
  HIDWORD(v29) = v9->XonLim;
  XoffLim = v9->XoffLim;
  Status = NtDeviceIoControlFile(hFile, v5, 0LL, 0LL, &IoStatusBlock, 0x1B000Cu, v18, 3u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v5, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
    goto LABEL_58;
  Status = NtDeviceIoControlFile(hFile, v5, 0LL, 0LL, &IoStatusBlock, 0x1B005Cu, &EofChar, 6u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v5, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
LABEL_58:
    v17 = v5;
LABEL_59:
    CloseHandle(v17);
    SetCommState(hFile, &DCB);
    goto LABEL_8;
  }
  Status = NtDeviceIoControlFile(hFile, v5, 0LL, 0LL, &IoStatusBlock, 0x1B0064u, &v28, 0x10u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v5, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  v17 = v5;
  if ( (Status & 0xC0000000) == 0xC0000000 )
    goto LABEL_59;
  CloseHandle(v5);
  return 1;
}
