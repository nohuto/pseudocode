/*
 * XREFs of FlpPCFLogEvent @ 0x1C017C218
 * Callers:
 *     Fl8pPCFInitializeInterface @ 0x1C0084930 (Fl8pPCFInitializeInterface.c)
 *     FlpMulticastListSet @ 0x1C009A6E0 (FlpMulticastListSet.c)
 *     Fl8pPCFSetARPFilter @ 0x1C017B2A0 (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C017B410 (Fl8pPCFSetUDPFilter.c)
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1C017B5C8 (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 *     FlpPCFClearFilter @ 0x1C017C160 (FlpPCFClearFilter.c)
 * Callees:
 *     RtlStringCchPrintfExW @ 0x1C017A098 (RtlStringCchPrintfExW.c)
 *     FL_DLADDRESS_TO_STRING @ 0x1C017AF64 (FL_DLADDRESS_TO_STRING.c)
 */

void __fastcall FlpPCFLogEvent(__int64 a1, int a2, int a3, unsigned int a4)
{
  __int64 v4; // rsi
  __int16 v9; // r14
  char *ErrorLogEntry; // rax
  char *v11; // rdi
  unsigned int v12; // r8d
  char *v13; // r14
  unsigned __int8 v14; // al
  __int64 v15; // rcx
  const wchar_t *pszFormat; // r8
  __int64 v17; // rax
  bool v18; // zf
  wchar_t *v19; // rcx
  size_t v20; // rdx
  int v21; // ebx
  int v22; // eax
  __int64 v23; // [rsp+30h] [rbp-20h]
  size_t pcchRemaining; // [rsp+40h] [rbp-10h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+48h] [rbp-8h] BYREF

  v4 = 34LL;
  v9 = 3;
  switch ( a2 )
  {
    case -2147479358:
      v4 = 46LL;
      v9 = 5;
      break;
    case -2147479356:
      v4 = 40LL;
      goto LABEL_6;
    case -1073737530:
      v4 = 45LL;
LABEL_6:
      v9 = 4;
      break;
  }
  if ( (unsigned __int64)(2 * v4 + 48) <= 0xF0 )
  {
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(FlpDeviceObject, 2 * (unsigned __int8)v4 + 48);
    v11 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      *((_WORD *)ErrorLogEntry + 2) = v9;
      v12 = 6;
      *((_DWORD *)ErrorLogEntry + 3) = a2;
      v13 = ErrorLogEntry + 48;
      *((_WORD *)ErrorLogEntry + 1) = 0;
      *((_WORD *)ErrorLogEntry + 3) = 48;
      v14 = *(_BYTE *)(a1 + 986);
      if ( v14 < 6u )
        v12 = v14;
      v15 = (unsigned int)FL_DLADDRESS_TO_STRING((__int64)(v11 + 48), (_BYTE *)(a1 + 1264), v12);
      pszFormat = L"IPv4";
      v17 = *(_QWORD *)(a1 + 32);
      pcchRemaining = v4 - v15;
      v18 = *(_WORD *)(v17 + 92) == 2;
      ppszDestEnd = (NTSTRSAFE_PWSTR)&v13[2 * v15];
      if ( !v18 )
        pszFormat = L"IPv6";
      RtlStringCchPrintfExW((NTSTRSAFE_PWSTR)&v13[2 * v15], v4 - v15, &ppszDestEnd, &pcchRemaining, 0x800u, pszFormat);
      ++ppszDestEnd;
      --pcchRemaining;
      RtlStringCchPrintfExW(ppszDestEnd, pcchRemaining, &ppszDestEnd, &pcchRemaining, 0x800u, L"0x%08lx", a3);
      v19 = ppszDestEnd + 1;
      v20 = pcchRemaining - 1;
      ++ppszDestEnd;
      --pcchRemaining;
      switch ( a2 )
      {
        case -2147479358:
          v21 = 99999;
          v22 = 99999;
          if ( a4 < 0x1869F )
            v22 = a4;
          LODWORD(v23) = v22;
          RtlStringCchPrintfExW(v19, v20, &ppszDestEnd, &pcchRemaining, 0x800u, L"%lu", v23);
          v19 = ppszDestEnd + 1;
          v20 = pcchRemaining - 1;
          if ( *(_DWORD *)(a1 + 224) < 0x1869Fu )
            v21 = *(_DWORD *)(a1 + 224);
          break;
        case -2147479356:
          v21 = 99999;
          if ( a4 < 0x1869F )
            v21 = a4;
          break;
        case -1073737530:
          LODWORD(v23) = a4;
LABEL_26:
          RtlStringCchPrintfExW(v19, v20, &ppszDestEnd, &pcchRemaining, 0x800u, L"%lu", v23);
          goto LABEL_27;
        default:
LABEL_27:
          IoWriteErrorLogEntry(v11);
          return;
      }
      LODWORD(v23) = v21;
      goto LABEL_26;
    }
  }
}
