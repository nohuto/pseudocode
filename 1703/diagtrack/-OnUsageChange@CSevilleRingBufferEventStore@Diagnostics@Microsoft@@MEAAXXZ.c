/*
 * XREFs of ?OnUsageChange@CSevilleRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800D1000
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     Template_Q4 @ 0x1800D1204 (Template_Q4.c)
 */

void __fastcall Microsoft::Diagnostics::CSevilleRingBufferEventStore::OnUsageChange(
        Microsoft::Diagnostics::CSevilleRingBufferEventStore *this)
{
  __int64 v1; // r9
  char *v2; // rbx
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int128 *i; // rcx
  _DWORD Buffer[4]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF

  v1 = 0LL;
  v2 = (char *)this + 8;
  v4 = 4LL;
  do
  {
    v5 = 100 * (unsigned __int64)*(unsigned int *)(*(_QWORD *)v2 + 40LL) / *(unsigned int *)(*(_QWORD *)v2 + 44LL);
    if ( **(_DWORD **)v2 == *(_DWORD *)(*(_QWORD *)v2 + 60LL) )
    {
      LODWORD(v6) = 0;
      Buffer[v1] = v5;
      if ( (unsigned int)v5 > 5 )
      {
        do
        {
          if ( (unsigned int)v6 >= 0xD )
            break;
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v5 > dword_1801D4C48[v6] );
      }
      *(_DWORD *)((char *)&v10 + v1 * 4) = v6;
    }
    else
    {
      Buffer[v1] = 100;
      *(_DWORD *)((char *)&v10 + v1 * 4) = 13;
    }
    v2 += 8;
    ++v1;
    --v4;
  }
  while ( v4 );
  v7 = 0LL;
  for ( i = &v10;
        *(_DWORD *)i == *(_DWORD *)((char *)i + this
                                              - (Microsoft::Diagnostics::CSevilleRingBufferEventStore *)&v10
                                              + 360);
        i = (__int128 *)((char *)i + 4) )
  {
    v7 = (unsigned int)(v7 + 1);
    if ( (unsigned int)v7 >= 4 )
      return;
  }
  *(_OWORD *)((char *)this + 360) = v10;
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
    Template_Q4(i, v7, Buffer, v1 * 4);
  RtlPublishWnfStateData(WNF_TEL_STORAGE_CAPACITY, 0LL, Buffer, 0x10u, 0LL);
}
