/*
 * XREFs of InetInspectConnectComplete @ 0x1C0056610
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0044FE0 (TcpCreateAndConnectTcbRateLimitComplete.c)
 * Callees:
 *     WfpAleAuthorizeConnectComplete @ 0x1C0055878 (WfpAleAuthorizeConnectComplete.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall InetInspectConnectComplete(
        __int64 SpinLock,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        int a5,
        int a6,
        _BYTE *a7)
{
  __int64 result; // rax
  _DWORD *v12; // rbx
  int v13; // eax
  _QWORD *v14; // rdi
  __int64 DpcTimeCount; // rax
  unsigned int v16; // edi
  int *v17; // rbx
  int v18; // ecx
  ULONG v19; // ecx
  __int64 v20; // rax
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+40h] [rbp-78h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v22; // [rsp+58h] [rbp-60h] BYREF

  result = (unsigned int)a5;
  if ( a5 >= 0 )
  {
    v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v13 = *v12;
    if ( *v12 )
    {
      switch ( v13 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v14 = v12 + 8;
          goto LABEL_5;
        case 2:
          v14 = v12 + 4;
          break;
        case 3:
          ++v12[26];
          v14 = v12 + 14;
          break;
        default:
LABEL_6:
          v16 = WfpAleAuthorizeConnectComplete(
                  SpinLock,
                  *(_QWORD *)a2,
                  a3,
                  *(unsigned int **)(a2 + 16),
                  a4,
                  *(_DWORD *)(a2 + 8),
                  a7);
          v17 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          v18 = *v17;
          if ( *v17 == 1 )
          {
            memset(&v22, 0, sizeof(v22));
            KeQueryDpcWatchdogInformation(&v22);
            v19 = v22.DpcTimeCount;
            v20 = 8LL;
          }
          else if ( v18 == 2 )
          {
            v19 = MEMORY[0xFFFFF78000000008];
            v20 = 4LL;
          }
          else
          {
            if ( v18 != 3 )
              return v16;
            --v17[26];
            v19 = MEMORY[0xFFFFF78000000008];
            if ( !v17[26] )
              *v17 = 0;
            v20 = 14LL;
          }
          v17[v20 + 2] += v19 - v17[v20];
          return v16;
      }
    }
    else
    {
      *v12 = 3;
      v14 = v12 + 14;
      memset(v12 + 14, 0, 0x30uLL);
      memset(v12 + 2, 0, 0x30uLL);
      v12[26] = 1;
    }
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_5:
    *v14 = DpcTimeCount;
    goto LABEL_6;
  }
  return result;
}
