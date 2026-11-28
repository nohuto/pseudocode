/*
 * XREFs of TcpGetTimeWaitTcbConnectionObject @ 0x1C011EF34
 * Callers:
 *     TcpGetConnectionObject @ 0x1C003B858 (TcpGetConnectionObject.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall TcpGetTimeWaitTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  void *v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax

  if ( (unsigned int)(a2 - 3) > 1 )
  {
    *(_DWORD *)(a3 + 24) = 0;
    result = 3221225659LL;
    *(_DWORD *)(a3 + 40) = 0;
    *(_DWORD *)(a3 + 8) = 0;
  }
  else
  {
    if ( *(_DWORD *)(a3 + 40) >= 0x20u )
    {
      v4 = *(void **)(a3 + 32);
      *(_DWORD *)(a3 + 40) = 32;
      memset(v4, 0, 0x20uLL);
    }
    if ( *(_DWORD *)(a3 + 24) >= 0x10u )
    {
      v5 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 16;
      *(_DWORD *)(v5 + 8) = 0;
      *(_DWORD *)v5 = 11;
      *(_BYTE *)(v5 + 4) = 1;
      *(_DWORD *)(v5 + 12) = 6;
    }
    return 0LL;
  }
  return result;
}
