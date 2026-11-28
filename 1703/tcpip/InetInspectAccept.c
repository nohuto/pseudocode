/*
 * XREFs of InetInspectAccept @ 0x1C0116B30
 * Callers:
 *     TcpInspectListenerReceive @ 0x1C013059C (TcpInspectListenerReceive.c)
 * Callees:
 *     WfpAleAuthorizeAccept @ 0x1C007F6E0 (WfpAleAuthorizeAccept.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C0151094 (QimMatchPolicyForTCPConnection.c)
 */

__int64 __fastcall InetInspectAccept(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        unsigned int *a4,
        int a5,
        __int16 a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        unsigned __int16 a11)
{
  _DWORD *v15; // rbx
  int v16; // eax
  _QWORD *v17; // rdi
  __int64 DpcTimeCount; // rax
  unsigned int v19; // edi
  int *v20; // rbx
  int v21; // eax
  _DWORD *v22; // rcx
  ULONG v23; // eax
  KIRQL v25; // [rsp+30h] [rbp-81h]
  __int64 v26; // [rsp+70h] [rbp-41h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+78h] [rbp-39h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v28; // [rsp+90h] [rbp-21h] BYREF

  LODWORD(v26) = 0;
  QimMatchPolicyForTCPConnection(a1, a2, (int)a4, a11, a3, a6, v25);
  _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x80u);
  v15 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = *v15;
  if ( *v15 )
  {
    switch ( v16 )
    {
      case 1:
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        KeQueryDpcWatchdogInformation(&WatchdogInformation);
        DpcTimeCount = WatchdogInformation.DpcTimeCount;
        v17 = v15 + 8;
        break;
      case 2:
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        v17 = v15 + 4;
        break;
      case 3:
        ++v15[26];
        v17 = v15 + 14;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        break;
      default:
        goto LABEL_10;
    }
  }
  else
  {
    *v15 = 3;
    v17 = v15 + 14;
    memset(v15 + 14, 0, 0x30uLL);
    memset(v15 + 2, 0, 0x30uLL);
    v15[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *v17 = DpcTimeCount;
LABEL_10:
  if ( (int)WfpAleAuthorizeAccept(
              a1,
              a2,
              a3,
              a4,
              *(_BYTE *)(a9 + 16) & 1,
              a6,
              a7,
              a8,
              *(int ***)(a9 + 56),
              *(_DWORD *)(a9 + 64),
              *(NET_BUFFER_LIST **)(a9 + 8),
              a10,
              &v26) < 0 )
    v19 = (v26 & 0x20000000) != 0 ? 3 : 0;
  else
    v19 = 1;
  v20 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v21 = *v20;
  if ( *v20 == 1 )
  {
    memset(&v28, 0, sizeof(v28));
    KeQueryDpcWatchdogInformation(&v28);
    v23 = v28.DpcTimeCount;
    v22 = v20 + 8;
    goto LABEL_20;
  }
  if ( v21 == 2 )
  {
    v22 = v20 + 4;
    v23 = MEMORY[0xFFFFF78000000008];
LABEL_20:
    v22[2] += v23 - *v22;
    return v19;
  }
  if ( v21 == 3 )
  {
    --v20[26];
    v22 = v20 + 14;
    v23 = MEMORY[0xFFFFF78000000008];
    if ( !v20[26] )
      *v20 = 0;
    goto LABEL_20;
  }
  return v19;
}
