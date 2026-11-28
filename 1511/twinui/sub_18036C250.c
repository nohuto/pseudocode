/*
 * XREFs of sub_18036C250 @ 0x18036C250
 * Callers:
 *     sub_18036AA60 @ 0x18036AA60 (sub_18036AA60.c)
 *     sub_18036CF80 @ 0x18036CF80 (sub_18036CF80.c)
 *     sub_18036ED88 @ 0x18036ED88 (sub_18036ED88.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180371FD4 @ 0x180371FD4 (sub_180371FD4.c)
 */

char __fastcall sub_18036C250(__int64 a1, char a2)
{
  __int64 v2; // rax
  __int64 v5; // rbx
  __int64 v7; // rdi

  v2 = *(_QWORD *)(a1 + 112);
  if ( v2 )
  {
    if ( *(_BYTE *)(a1 + 168) && *(_QWORD *)(a1 + 56) )
    {
      v5 = 0LL;
      if ( *(_DWORD *)(v2 + 20) )
      {
        do
        {
          AcquireSRWLockExclusive((PSRWLOCK)(a1 + 48));
          if ( (unsigned int)v5 < *(_DWORD *)(*(_QWORD *)(a1 + 112) + 24LL)
            && (*(_BYTE *)(v5 + *(_QWORD *)(a1 + 56)) & 4) != 0 )
          {
            sub_180371FD4(a1, (unsigned int)v5);
            if ( (unsigned int)v5 < *(_DWORD *)(*(_QWORD *)(a1 + 112) + 24LL) )
              *(_BYTE *)(v5 + *(_QWORD *)(a1 + 56)) &= ~4u;
          }
          ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 48));
          v5 = (unsigned int)(v5 + 1);
        }
        while ( (unsigned int)v5 < *(_DWORD *)(*(_QWORD *)(a1 + 112) + 20LL) );
      }
      LOBYTE(v2) = a2 == 0;
      *(_BYTE *)(a1 + 168) = a2 == 0;
    }
    if ( a2 )
    {
      v7 = *(_QWORD *)(a1 + 112);
      LODWORD(v2) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 176LL))(a1);
      if ( *(_DWORD *)(v7 + 24) - *(_DWORD *)(v7 + 20) <= (unsigned int)v2 )
      {
        if ( hEvent )
          LOBYTE(v2) = SetEvent(hEvent);
      }
    }
  }
  return v2;
}
