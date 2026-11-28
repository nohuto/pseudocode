/*
 * XREFs of SetCommState @ 0x1800E42B0
 * Callers:
 *     SetCommConfig @ 0x1800E40D0 (SetCommConfig.c)
 *     SetCommState @ 0x1800E42B0 (SetCommState.c)
 * Callees:
 *     CreateEventA @ 0x1800152A0 (CreateEventA.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     EscapeCommFunction @ 0x1800E3430 (EscapeCommFunction.c)
 *     GetCommState @ 0x1800E3A70 (GetCommState.c)
 *     SetCommState @ 0x1800E42B0 (SetCommState.c)
 */

BOOL __stdcall SetCommState(HANDLE hFile, LPDCB lpDCB)
{
  HANDLE EventA; // rax
  void *v5; // rbx
  NTSTATUS Status; // esi
  NTSTATUS v7; // ecx
  LPDCB v9; // rsi
  unsigned int v10; // edx
  unsigned int v11; // eax
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // edx
  DWORD v17; // edx
  int v18; // eax
  DWORD v19; // edx
  void *v20; // rcx
  _BYTE v21[4]; // [rsp+50h] [rbp-19h] BYREF
  char EofChar; // [rsp+54h] [rbp-15h] BYREF
  char ErrorChar; // [rsp+55h] [rbp-14h]
  char v24; // [rsp+56h] [rbp-13h]
  char EvtChar; // [rsp+57h] [rbp-12h]
  char XonChar; // [rsp+58h] [rbp-11h]
  char XoffChar; // [rsp+59h] [rbp-10h]
  DWORD InputBuffer; // [rsp+5Ch] [rbp-Dh] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-9h] BYREF
  LPDCB v30; // [rsp+70h] [rbp+7h]
  __int64 v31; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v32; // [rsp+80h] [rbp+17h]
  _DCB DCB; // [rsp+88h] [rbp+1Fh] BYREF

  v30 = lpDCB;
  v31 = 0LL;
  v32 = 0LL;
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
  v9 = v30;
  v10 = *((_DWORD *)v30 + 2);
  v21[0] = v30->StopBits;
  v21[1] = v30->Parity;
  v21[2] = v30->ByteSize;
  InputBuffer = v30->BaudRate;
  XonChar = v30->XonChar;
  XoffChar = v30->XoffChar;
  ErrorChar = v30->ErrorChar;
  v24 = ErrorChar;
  EofChar = v30->EofChar;
  EvtChar = v30->EvtChar;
  v11 = HIDWORD(v31) & 0xFFFFFF3F;
  HIDWORD(v31) &= 0xFFFFFF3F;
  v12 = (v10 >> 12) & 3;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 != 1 )
        {
LABEL_15:
          SetCommState(hFile, &DCB);
          CloseHandle(v5);
          v7 = -1073741811;
          goto LABEL_9;
        }
        v11 |= 0xC0u;
      }
      else
      {
        v11 |= 0x80u;
      }
    }
    else
    {
      v11 |= 0x40u;
    }
    HIDWORD(v31) = v11;
  }
  v15 = v31 & 0xFFFFFFFC;
  LODWORD(v31) = v31 & 0xFFFFFFFC;
  if ( ((v10 >> 4) & 3) != 0 )
  {
    if ( ((v10 >> 4) & 3) == 1 )
    {
      v15 |= 1u;
    }
    else
    {
      if ( ((v10 >> 4) & 3) != 2 )
        goto LABEL_15;
      v15 |= 2u;
    }
    LODWORD(v31) = v15;
  }
  if ( (v10 & 0x40) != 0 )
  {
    v15 |= 0x40u;
    LODWORD(v31) = v15;
  }
  if ( (v10 & 4) != 0 )
  {
    v15 |= 8u;
    LODWORD(v31) = v15;
  }
  if ( (v10 & 8) != 0 )
  {
    v15 |= 0x10u;
    LODWORD(v31) = v15;
  }
  if ( (v10 & 0x100) != 0 )
  {
    v11 |= 1u;
    HIDWORD(v31) = v11;
  }
  if ( (v10 & 0x200) != 0 )
  {
    v11 |= 2u;
    HIDWORD(v31) = v11;
  }
  if ( (v10 & 0x800) != 0 )
  {
    v11 |= 8u;
    HIDWORD(v31) = v11;
  }
  if ( (v10 & 0x400) != 0 )
  {
    v11 |= 4u;
    HIDWORD(v31) = v11;
  }
  if ( (v10 & 0x80u) != 0 )
    HIDWORD(v31) = v11 | 0x80000000;
  if ( (v10 & 0x4000) != 0 )
    LODWORD(v31) = v15 | 0x80000000;
  v16 = (v10 >> 12) & 3;
  if ( v16 == 1 )
  {
    v17 = 3;
  }
  else
  {
    if ( v16 )
      goto LABEL_49;
    v17 = 4;
  }
  EscapeCommFunction(hFile, v17);
LABEL_49:
  v18 = (*((_DWORD *)v9 + 2) >> 4) & 3;
  if ( v18 == 1 )
  {
    v19 = 5;
LABEL_53:
    EscapeCommFunction(hFile, v19);
    goto LABEL_54;
  }
  if ( !v18 )
  {
    v19 = 6;
    goto LABEL_53;
  }
LABEL_54:
  LODWORD(v32) = v9->XonLim;
  HIDWORD(v32) = v9->XoffLim;
  Status = NtDeviceIoControlFile(hFile, v5, 0LL, 0LL, &IoStatusBlock, 0x1B000Cu, v21, 3u, 0LL, 0);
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
    v20 = v5;
LABEL_59:
    CloseHandle(v20);
    SetCommState(hFile, &DCB);
    goto LABEL_8;
  }
  Status = NtDeviceIoControlFile(hFile, v5, 0LL, 0LL, &IoStatusBlock, 0x1B0064u, &v31, 0x10u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v5, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  v20 = v5;
  if ( (Status & 0xC0000000) == 0xC0000000 )
    goto LABEL_59;
  CloseHandle(v5);
  return 1;
}
