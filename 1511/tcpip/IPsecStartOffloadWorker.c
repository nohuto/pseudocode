/*
 * XREFs of IPsecStartOffloadWorker @ 0x1C016BE90
 * Callers:
 *     <none>
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0002564 (WfpNamedPoolFree.c)
 *     NetioEnumerateAddress @ 0x1C008CDCC (NetioEnumerateAddress.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1C015B104 (IN6_IS_ADDR_TEREDO.c)
 *     IPSecDeRefSa @ 0x1C01F5F1C (IPSecDeRefSa.c)
 *     IPSecAttemptOffload @ 0x1C01FF374 (IPSecAttemptOffload.c)
 */

__int64 __fastcall IPsecStartOffloadWorker(_QWORD *a1, __int64 a2, __int64 a3)
{
  bool v4; // di
  int v5; // eax
  unsigned int v6; // r10d
  __int64 v7; // r9
  char *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // r11d
  bool v12; // zf
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v19; // [rsp+30h] [rbp+8h] BYREF
  PVOID P; // [rsp+38h] [rbp+10h] BYREF
  PVOID v21; // [rsp+40h] [rbp+18h] BYREF

  v19 = 0LL;
  v12 = *((_DWORD *)a1 + 4) == 6;
  v21 = a1;
  v4 = v12 && IN6_IS_ADDR_TEREDO((_DWORD *)a1 + 6);
  v5 = NetioEnumerateAddress((__int64)a1, a2, a3, &P);
  if ( v5 >= 0 )
  {
    v6 = *(_DWORD *)P;
    if ( v4 )
    {
      v7 = 0LL;
      if ( v6 )
      {
        v8 = (char *)P + 12;
        while ( *((_DWORD *)v8 + 15) != 4
             || *((_WORD *)v8 - 2) != 2
             || *v8 == 127
             || (unsigned __int16)*(_DWORD *)v8 == 0xFEA9 )
        {
          v7 = (unsigned int)(v7 + 1);
          v8 += 80;
          if ( (unsigned int)v7 >= v6 )
            goto LABEL_31;
        }
        v9 = 5 * v7;
LABEL_30:
        v19 = *((_QWORD *)P + 2 * v9 + 5);
      }
      goto LABEL_31;
    }
    v10 = 0LL;
    if ( !v6 )
    {
LABEL_31:
      ExFreePoolWithTag(P, 0x70614C4Eu);
      goto LABEL_33;
    }
    v11 = *((_DWORD *)a1 + 4);
    while ( 1 )
    {
      if ( v11 == 4 )
      {
        if ( *((_WORD *)P + 40 * v10 + 4) != 2 )
          goto LABEL_27;
        v12 = *((_DWORD *)P + 20 * v10 + 3) == _byteswap_ulong(*((_DWORD *)a1 + 5));
      }
      else
      {
        if ( v11 != 6 || *((_WORD *)P + 40 * v10 + 4) != 23 )
          goto LABEL_27;
        v13 = *((_QWORD *)P + 10 * v10 + 2) - a1[3];
        if ( !v13 )
          v13 = *((_QWORD *)P + 10 * v10 + 3) - a1[4];
        v12 = v13 == 0;
      }
      if ( v12 )
      {
        v9 = 5 * v10;
        goto LABEL_30;
      }
LABEL_27:
      v10 = (unsigned int)(v10 + 1);
      if ( (unsigned int)v10 >= v6 )
        goto LABEL_31;
    }
  }
  DbgPrintEx(0x65u, 0, "IPSEC: FAILED to get the unicast ip address table: 0x%x\n", v5);
LABEL_33:
  v14 = IPSecAttemptOffload(a1[1], &v19);
  if ( v14 )
  {
    DbgPrintEx(0x65u, 0, "IPSEC: AddOutboundSA offload (outbound) attempt FAILED: 0x%x\n", v14);
  }
  else
  {
    v16 = IPSecAttemptOffload(*a1, &v19);
    if ( v16 )
      DbgPrintEx(0x65u, 0, "IPSEC: AddOutboundSA offload (inbound) attempt FAILED: 0x%x\n", v16);
  }
  IPSecDeRefSa(v15, a1);
  IPSecDeRefSa(v17, a1 + 1);
  return WfpNamedPoolFree(0x436F7449u, &v21);
}
