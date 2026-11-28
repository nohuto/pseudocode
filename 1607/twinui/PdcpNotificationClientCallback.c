/*
 * XREFs of PdcpNotificationClientCallback @ 0x1805813A0
 * Callers:
 *     <none>
 * Callees:
 *     PdcAcquireRwLockExclusive @ 0x1801981A0 (PdcAcquireRwLockExclusive.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     PdcPortSendMessage @ 0x180581638 (PdcPortSendMessage.c)
 */

__int64 __fastcall PdcpNotificationClientCallback(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rbp
  __int64 v6; // rdi
  unsigned int v7; // ebx
  int v8; // eax
  DWORD CurrentThreadId; // eax
  __int64 v10; // rbx
  int v11; // ebx
  __int64 v12; // rcx
  unsigned int v13; // eax
  _BYTE v15[40]; // [rsp+20h] [rbp-308h] BYREF
  int v16; // [rsp+48h] [rbp-2E0h]
  int v17; // [rsp+50h] [rbp-2D8h]
  int v18; // [rsp+54h] [rbp-2D4h]

  if ( a1 )
  {
    if ( (unsigned int)(a2[10] - 2) > 1 )
      return (unsigned int)-1073740030;
    if ( *(_DWORD *)a1 == 1315136592 )
    {
      v5 = a1 + 8;
      PdcAcquireRwLockExclusive(a1 + 8);
      if ( *(_BYTE *)(a1 + 72) )
      {
        if ( a2[10] == 3 )
        {
          if ( !*(_DWORD *)(a1 + 84) )
          {
            if ( *(_QWORD *)(a1 + 64) )
            {
              v6 = *(_QWORD *)(a1 + 40);
              *(_DWORD *)(a1 + 84) = 1;
              v7 = a2[12];
              *(_DWORD *)(v5 + 8) = 0;
              ReleaseSRWLockExclusive((PSRWLOCK)v5);
              (*(void (__fastcall **)(__int64, _QWORD))(a1 + 64))(v6, v7);
              PdcAcquireRwLockExclusive(v5);
              --*(_DWORD *)(a1 + 84);
            }
            v4 = 0;
            goto LABEL_19;
          }
        }
        else if ( !*(_DWORD *)(a1 + 80) )
        {
          v8 = a2[13];
          v4 = 0;
          *(_BYTE *)(a1 + 88) = 0;
          *(_DWORD *)(a1 + 80) = 1;
          *(_DWORD *)(a1 + 76) = v8;
          CurrentThreadId = GetCurrentThreadId();
          v10 = *(_QWORD *)(a1 + 32);
          *(_DWORD *)(a1 + 92) = CurrentThreadId;
          *(_DWORD *)(v10 + 76) = GetCurrentThreadId();
          *(_DWORD *)(v5 + 8) = 0;
          ReleaseSRWLockExclusive((PSRWLOCK)v5);
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 56))(*(_QWORD *)(a1 + 40), (unsigned int)a2[12]);
          PdcAcquireRwLockExclusive(v5);
          *(_DWORD *)(*(_QWORD *)(a1 + 32) + 76LL) = 0;
          *(_DWORD *)(a1 + 92) = 0;
          if ( *(_BYTE *)(a1 + 88) )
            v11 = *(_DWORD *)(a1 + 96);
          if ( v11 != 259 )
          {
            v12 = *(_QWORD *)(a1 + 32);
            v18 = *(_DWORD *)(a1 + 76);
            v16 = 2;
            v17 = v11;
            v13 = PdcPortSendMessage(v12, v15);
            --*(_DWORD *)(a1 + 80);
            v4 = v13;
          }
          goto LABEL_19;
        }
        v4 = -1073740030;
      }
      else
      {
        v4 = -1073741431;
      }
LABEL_19:
      *(_DWORD *)(v5 + 8) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)v5);
      return v4;
    }
  }
  return (unsigned int)-1073741585;
}
