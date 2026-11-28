/*
 * XREFs of GetCommState @ 0x1800C3960
 * Callers:
 *     GetCommConfig @ 0x1800C3460 (GetCommConfig.c)
 *     SetCommState @ 0x1800C40C0 (SetCommState.c)
 * Callees:
 *     CloseHandle @ 0x18001C440 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180049BC0 (CreateEventA.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall GetCommState(HANDLE hFile, LPDCB lpDCB)
{
  HANDLE EventA; // rdi
  int Status; // esi
  int v7; // ecx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  _BYTE v12[4]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v13[12]; // [rsp+54h] [rbp-5h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp+7h] BYREF
  DWORD OutputBuffer; // [rsp+70h] [rbp+17h] BYREF
  int v16; // [rsp+78h] [rbp+1Fh] BYREF
  int v17; // [rsp+7Ch] [rbp+23h]
  WORD v18; // [rsp+80h] [rbp+27h]
  WORD v19; // [rsp+84h] [rbp+2Bh]

  *(_QWORD *)&lpDCB->DCBlength = 0LL;
  *((_QWORD *)lpDCB + 1) = 0LL;
  *(_QWORD *)&lpDCB->XoffLim = 0LL;
  *(_DWORD *)&lpDCB->EofChar = 0;
  *((_DWORD *)lpDCB + 2) |= 1u;
  lpDCB->DCBlength = 28;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0050u, 0LL, 0, &OutputBuffer, 4u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventA, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
    goto LABEL_7;
  lpDCB->BaudRate = OutputBuffer;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0054u, 0LL, 0, v12, 3u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventA, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
    goto LABEL_7;
  lpDCB->Parity = v12[1];
  lpDCB->ByteSize = v12[2];
  lpDCB->StopBits = v12[0];
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0058u, 0LL, 0, v13, 6u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventA, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
    goto LABEL_7;
  lpDCB->XonChar = v13[4];
  lpDCB->XoffChar = v13[5];
  lpDCB->ErrorChar = v13[1];
  lpDCB->EofChar = v13[0];
  lpDCB->EvtChar = v13[3];
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0060u, 0LL, 0, &v16, 0x10u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventA, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
LABEL_7:
    CloseHandle(EventA);
    BaseSetLastNTError(Status);
    return 0;
  }
  v7 = v16;
  if ( (v16 & 8) != 0 )
    *((_DWORD *)lpDCB + 2) |= 4u;
  if ( (v7 & 0x10) != 0 )
    *((_DWORD *)lpDCB + 2) |= 8u;
  v8 = v17;
  if ( (v17 & 1) != 0 )
    *((_DWORD *)lpDCB + 2) |= 0x100u;
  if ( (v8 & 2) != 0 )
    *((_DWORD *)lpDCB + 2) |= 0x200u;
  if ( (v8 & 8) != 0 )
    *((_DWORD *)lpDCB + 2) |= 0x800u;
  if ( (v8 & 4) != 0 )
    *((_DWORD *)lpDCB + 2) |= 0x400u;
  if ( v8 < 0 )
    *((_DWORD *)lpDCB + 2) |= 0x80u;
  if ( v7 < 0 )
    *((_DWORD *)lpDCB + 2) |= 0x4000u;
  v9 = v8 & 0xC0;
  if ( v9 )
  {
    v10 = v9 - 64;
    if ( v10 )
    {
      v11 = v10 - 64;
      if ( v11 )
      {
        if ( v11 == 64 )
          *((_DWORD *)lpDCB + 2) |= 0x3000u;
      }
      else
      {
        *((_DWORD *)lpDCB + 2) &= ~0x1000u;
        *((_DWORD *)lpDCB + 2) |= 0x2000u;
      }
    }
    else
    {
      *((_DWORD *)lpDCB + 2) &= ~0x2000u;
      *((_DWORD *)lpDCB + 2) |= 0x1000u;
    }
  }
  else
  {
    *((_DWORD *)lpDCB + 2) &= 0xFFFFCFFF;
  }
  if ( (v7 & 3) != 0 )
  {
    if ( (v7 & 3) == 1 )
    {
      *((_DWORD *)lpDCB + 2) &= ~0x20u;
      *((_DWORD *)lpDCB + 2) |= 0x10u;
    }
    else if ( (v7 & 3) == 2 )
    {
      *((_DWORD *)lpDCB + 2) &= ~0x10u;
      *((_DWORD *)lpDCB + 2) |= 0x20u;
    }
  }
  else
  {
    *((_DWORD *)lpDCB + 2) &= 0xFFFFFFCF;
  }
  *((_DWORD *)lpDCB + 2) &= ~0x40u;
  *((_DWORD *)lpDCB + 2) |= ((v7 & 0x40) != 0) << 6;
  lpDCB->XonLim = v18;
  lpDCB->XoffLim = v19;
  CloseHandle(EventA);
  return 1;
}
