/*
 * XREFs of IppInitializeContinentTables @ 0x1C009FCDC
 * Callers:
 *     IppInitializeLocalityModule @ 0x1C009FB10 (IppInitializeLocalityModule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 IppInitializeContinentTables()
{
  PVOID PoolWithTag; // rax
  __int64 v1; // rdi
  _DWORD *v2; // r14
  __int64 i; // rsi
  unsigned int v4; // ebx
  CHAR v5; // al
  PCSTR v6; // rdx
  unsigned __int8 v7; // al
  int inserted; // ebx
  PCSTR Terminator; // [rsp+30h] [rbp-28h] BYREF
  struct in6_addr Addr; // [rsp+38h] [rbp-20h] BYREF

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x290uLL, 0x73617049u);
  qword_1C01E50C8 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x290uLL);
    if ( (int)PtCreateTable(128LL, &qword_1C01E50C0) < 0 )
    {
      inserted = -1073741670;
    }
    else
    {
      v1 = 0LL;
      v2 = &unk_1C01AA974;
      for ( i = 0LL; ; i += 16LL )
      {
        Addr = (struct in6_addr)0LL;
        v4 = 0;
        if ( RtlIpv6StringToAddressA(&a2001000023[72 * v1], &Terminator, &Addr) < 0 )
          break;
        v5 = *Terminator;
        if ( *Terminator )
        {
          v6 = ++Terminator;
          if ( v5 != 47 )
            break;
          while ( 1 )
          {
            v7 = *v6;
            if ( *v6 < 0x30u || v7 > 0x39u )
              break;
            Terminator = ++v6;
            v4 = v7 + 2 * (5 * v4 - 24);
          }
          if ( *v6 || v4 > 0x80 )
            break;
        }
        else
        {
          LOWORD(v4) = -1;
        }
        *(_DWORD *)((char *)qword_1C01E50C8 + i + 8) = *v2;
        inserted = PtInsertEntry(
                     qword_1C01E50C0,
                     &Addr,
                     (unsigned __int16)v4,
                     0LL,
                     (char *)qword_1C01E50C8 + 16 * (unsigned int)v1);
        if ( inserted < 0 )
          goto LABEL_19;
        v1 = (unsigned int)(v1 + 1);
        v2 += 18;
        if ( (unsigned int)v1 >= 0x29 )
          return 0LL;
      }
      inserted = -1073741811;
    }
LABEL_19:
    if ( qword_1C01E50C8 )
      ExFreePoolWithTag(qword_1C01E50C8, 0x73617049u);
  }
  else
  {
    inserted = -1073741670;
  }
  if ( qword_1C01E50C0 )
    PtDestroyTable(&qword_1C01E50C0);
  return (unsigned int)inserted;
}
