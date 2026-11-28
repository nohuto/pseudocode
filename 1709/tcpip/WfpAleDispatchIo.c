/*
 * XREFs of WfpAleDispatchIo @ 0x1C00B8FA4
 * Callers:
 *     WfpAleDispatchControl @ 0x1C00B8F30 (WfpAleDispatchControl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C01594AC (WfpAleReleaseTokenInformationById.c)
 *     WfpAleProcessEndpointEnumIoctl @ 0x1C015A2EC (WfpAleProcessEndpointEnumIoctl.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C015A3E0 (WfpAleProcessEndpointPropertiesQuery.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C015A480 (WfpAleProcessExplicitCredentialQuery.c)
 *     WfpAleProcessTokenReference @ 0x1C015A520 (WfpAleProcessTokenReference.c)
 *     WfpAleQueryTokenById @ 0x1C015A81C (WfpAleQueryTokenById.c)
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
  if ( (_DWORD)v8 )
  {
    v8 = (unsigned int)(v8 - 16);
    if ( (_DWORD)v8 )
    {
      v8 = (unsigned int)(v8 - 6);
      if ( (_DWORD)v8 )
      {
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
              if ( v9 )
                gMaxInboundSeqRanges = (v9 & 4) != 0 ? 16 : 128;
              else
                gMaxInboundSeqRanges = 16;
              return 0LL;
            }
            goto LABEL_27;
          }
          goto LABEL_20;
        }
        v8 = (unsigned int)(v8 - 16352);
        if ( (_DWORD)v8 )
        {
          v8 = (unsigned int)(v8 - 4);
          if ( (_DWORD)v8 )
          {
            v8 = (unsigned int)(v8 - 12);
            if ( (_DWORD)v8 )
            {
              if ( (_DWORD)v8 != 4 )
              {
                v12 = -1073741637;
                goto LABEL_22;
              }
              if ( a3 && a4 )
              {
                if ( *a4 >= 2u )
                {
                  auditInformation = *(_WORD *)a3;
                  *a6 = 0;
                  return 0LL;
                }
                goto LABEL_27;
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
                  goto LABEL_24;
                }
              }
              goto LABEL_27;
            }
          }
          else if ( a3 && a4 )
          {
            if ( *a4 >= 8u )
            {
              *a6 = 0;
              WfpAleReleaseTokenInformationById(a3);
              return 0LL;
            }
LABEL_27:
            v12 = -1073741789;
            goto LABEL_22;
          }
        }
        else if ( a3 && a4 )
        {
          if ( *a4 < 0x10u )
            goto LABEL_27;
          if ( a5 && a6 )
          {
            if ( *a6 >= 8u )
            {
              *a6 = 8;
              v14 = WfpAleProcessTokenReference(a3);
              goto LABEL_24;
            }
            goto LABEL_27;
          }
        }
      }
      else if ( a4 && a6 )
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
            goto LABEL_23;
          }
        }
        else
        {
          v15 = a5;
        }
        v10 = WfpAleProcessEndpointEnumIoctl(a3, (unsigned int)*a4, v15, a6);
        if ( !v10 )
          return v10;
        goto LABEL_25;
      }
    }
    else if ( a3 && a4 && a6 )
    {
      if ( *a4 >= 8u )
      {
        v14 = WfpAleProcessEndpointPropertiesQuery(*a3, a5);
        goto LABEL_24;
      }
      goto LABEL_27;
    }
  }
  else if ( a3 && a4 )
  {
    if ( *a4 < 8u )
      goto LABEL_27;
    if ( a5 && a6 )
    {
      if ( *a6 >= 8u )
      {
        *a6 = 8;
        TokenById = WfpAleQueryTokenById(a3, 2LL, 1LL, a5);
        v10 = TokenById;
        if ( TokenById )
          WfpReportError(TokenById, (int)"WfpAleProcessTokenQuery");
        goto LABEL_25;
      }
      goto LABEL_27;
    }
  }
LABEL_20:
  v12 = -1073741811;
LABEL_22:
  v13 = "WfpAleDispatchIo";
LABEL_23:
  v14 = WfpReportSysErrorAsNtStatus(v8, (int)v13, v12);
LABEL_24:
  v10 = v14;
LABEL_25:
  if ( v10 )
    WfpReportError(v10, (int)"WfpAleDispatchIo");
  return v10;
}
