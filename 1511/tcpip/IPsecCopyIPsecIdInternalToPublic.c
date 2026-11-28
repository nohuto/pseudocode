/*
 * XREFs of IPsecCopyIPsecIdInternalToPublic @ 0x1C01F7BE0
 * Callers:
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0200CF0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecCopyIPsecIdInternalToPublic(__int64 *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 result; // rax

  v4 = *a1;
  v5 = 0;
  *a4 = 0;
  if ( v4 )
  {
    if ( *(_DWORD *)v4 )
      *(_QWORD *)a3 = *(_QWORD *)(v4 + 8);
    if ( *(_DWORD *)(*a1 + 16) )
      *(_QWORD *)(a3 + 8) = *(_QWORD *)(*a1 + 24);
    *a4 = 1;
  }
  if ( a1[3] )
  {
    if ( (a1[4] & 1) != 0 )
    {
      *(_DWORD *)(a2 + 4) = 0;
      *(_DWORD *)(a2 + 8) = 0;
      v5 = 1;
      *(_DWORD *)a2 = 1;
      *(_QWORD *)(a2 + 16) = a1[3];
    }
    if ( (a1[4] & 2) != 0 )
    {
      v9 = 3LL * v5;
      *(_QWORD *)(a2 + 8 * v9) = 1LL;
      ++v5;
      *(_DWORD *)(a2 + 8 * v9 + 8) = 1;
      *(_QWORD *)(a2 + 8 * v9 + 16) = a1[3];
    }
  }
  if ( *((_DWORD *)a1 + 2) )
  {
    v10 = 0LL;
    do
    {
      v11 = a1[2];
      v12 = 3 * v10;
      v13 = v5;
      v10 = (unsigned int)(v10 + 1);
      ++v5;
      v14 = 3 * v13;
      *(_OWORD *)(a2 + 8 * v14) = *(_OWORD *)(v11 + 8 * v12);
      *(_QWORD *)(a2 + 8 * v14 + 16) = *(_QWORD *)(v11 + 8 * v12 + 16);
    }
    while ( (unsigned int)v10 < *((_DWORD *)a1 + 2) );
  }
  if ( v5 )
  {
    *(_QWORD *)(a3 + 24) = a2;
    *(_DWORD *)(a3 + 16) = v5;
    *a4 = 1;
  }
  result = a1[5];
  if ( result )
  {
    *(_QWORD *)(a3 + 32) = result;
    *a4 = 1;
  }
  return result;
}
