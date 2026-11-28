/*
 * XREFs of WfpAleDispatchIo @ 0x1C0095190
 * Callers:
 *     WfpAleDispatchControl @ 0x1C0095120 (WfpAleDispatchControl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C014FF6C (WfpAleReleaseTokenInformationById.c)
 *     WfpAleProcessEndpointEnumIoctl @ 0x1C0150D9C (WfpAleProcessEndpointEnumIoctl.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C0150E88 (WfpAleProcessEndpointPropertiesQuery.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0150F24 (WfpAleProcessExplicitCredentialQuery.c)
 *     WfpAleProcessTokenReference @ 0x1C0150FC0 (WfpAleProcessTokenReference.c)
 *     WfpAleQueryTokenById @ 0x1C01511A0 (WfpAleQueryTokenById.c)
 */

__int64 __fastcall WfpAleDispatchIo(int a1, __int64 a2, _QWORD *a3, _DWORD *a4, void *a5, _DWORD *a6)
{
  __int64 v8; // rcx
  int v9; // ecx
  __int64 v10; // rbx
  int v12; // r8d
  const char *v13; // rdx
  __int64 v14; // rax
  PVOID v15; // rax
  __int64 TokenById; // rax

  v8 = (unsigned int)(a1 - 1196040);
  if ( !(_DWORD)v8 )
  {
    if ( !a3 || !a4 )
      goto LABEL_19;
    if ( *a4 >= 8u )
    {
      if ( a5 && a6 )
      {
        if ( *a6 >= 8u )
        {
          *a6 = 8;
          TokenById = WfpAleQueryTokenById(a3, 2LL, 1LL);
          v10 = TokenById;
          if ( TokenById )
            WfpReportError(TokenById, (int)"WfpAleProcessTokenQuery");
          goto LABEL_24;
        }
        goto LABEL_26;
      }
      goto LABEL_19;
    }
    goto LABEL_26;
  }
  v8 = (unsigned int)(v8 - 16);
  if ( !(_DWORD)v8 )
  {
    if ( a3 && a4 && a6 )
    {
      if ( *a4 >= 8u )
      {
        v14 = WfpAleProcessEndpointPropertiesQuery(*a3, a5);
        goto LABEL_23;
      }
      goto LABEL_26;
    }
    goto LABEL_19;
  }
  v8 = (unsigned int)(v8 - 6);
  if ( !(_DWORD)v8 )
  {
    if ( a4 && a6 )
    {
      if ( *a6 )
      {
        if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
          v15 = *(PVOID *)(a2 + 24);
        else
          v15 = MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000010u);
        if ( !v15 )
        {
          v12 = -1073741801;
          v13 = "MmGetSystemAddressForMdlSafe";
          goto LABEL_22;
        }
      }
      else
      {
        v15 = a5;
      }
      v10 = WfpAleProcessEndpointEnumIoctl(a3, (unsigned int)*a4, v15, a6);
      if ( !v10 )
        return v10;
      goto LABEL_24;
    }
    goto LABEL_19;
  }
  v8 = (unsigned int)(v8 - 2);
  if ( !(_DWORD)v8 )
  {
    if ( a3 && a4 )
    {
      if ( *a4 >= 4u )
      {
        gWfpPacketQueue = *(_DWORD *)a3;
        v9 = gWfpPacketQueue;
        *a6 = 0;
        gMaxInboundSeqRanges = v9 != 0 ? 128 : 16;
        return 0LL;
      }
      goto LABEL_26;
    }
    goto LABEL_19;
  }
  v8 = (unsigned int)(v8 - 16352);
  if ( !(_DWORD)v8 )
  {
    if ( !a3 || !a4 )
      goto LABEL_19;
    if ( *a4 >= 0x10u )
    {
      if ( a5 && a6 )
      {
        if ( *a6 >= 8u )
        {
          *a6 = 8;
          v14 = WfpAleProcessTokenReference(a3);
          goto LABEL_23;
        }
        goto LABEL_26;
      }
      goto LABEL_19;
    }
    goto LABEL_26;
  }
  v8 = (unsigned int)(v8 - 4);
  if ( !(_DWORD)v8 )
  {
    if ( !a3 || !a4 )
      goto LABEL_19;
    if ( *a4 >= 8u )
    {
      *a6 = 0;
      WfpAleReleaseTokenInformationById(a3);
      return 0LL;
    }
LABEL_26:
    v12 = -1073741789;
    goto LABEL_21;
  }
  v8 = (unsigned int)(v8 - 12);
  if ( (_DWORD)v8 )
  {
    if ( (_DWORD)v8 != 4 )
    {
      v12 = -1073741637;
      goto LABEL_21;
    }
    if ( a3 && a4 )
    {
      if ( *a4 >= 2u )
      {
        auditInformation = *(_WORD *)a3;
        *a6 = 0;
        return 0LL;
      }
      goto LABEL_26;
    }
  }
  else if ( a3 && a4 && a5 && a6 )
  {
    if ( *a4 >= 8u )
    {
      v8 = 67582LL;
      if ( *a6 >= 0x107FEu )
      {
        *a6 = 67582;
        v14 = WfpAleProcessExplicitCredentialQuery(*a3);
        goto LABEL_23;
      }
    }
    goto LABEL_26;
  }
LABEL_19:
  v12 = -1073741811;
LABEL_21:
  v13 = "WfpAleDispatchIo";
LABEL_22:
  v14 = WfpReportSysErrorAsNtStatus(v8, (int)v13, v12);
LABEL_23:
  v10 = v14;
LABEL_24:
  if ( v10 )
    WfpReportError(v10, (int)"WfpAleDispatchIo");
  return v10;
}
