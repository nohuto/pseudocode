/*
 * XREFs of IPSecCheckSaForOffloadProcessing @ 0x1C01FF4AC
 * Callers:
 *     IPSecReceiveOffload @ 0x1C020014C (IPSecReceiveOffload.c)
 *     IPSecSendOffload @ 0x1C02001F8 (IPSecSendOffload.c)
 * Callees:
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C016D50C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecAttemptOffload @ 0x1C01FF374 (IPSecAttemptOffload.c)
 *     IPSecClearSaOffload @ 0x1C01FF524 (IPSecClearSaOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C01FF910 (IPSecIsOffloadStateValid.c)
 *     IPsecOffloadIfCapacity @ 0x1C0200978 (IPsecOffloadIfCapacity.c)
 */

char __fastcall IPSecCheckSaForOffloadProcessing(__int64 a1, __int64 *a2)
{
  int v2; // r8d
  __int64 *v3; // rdi
  __int64 v4; // rbx
  int v5; // r8d
  int v6; // r8d
  __int64 v8; // rdx

  v2 = *(_DWORD *)(a1 + 828);
  v3 = a2;
  v4 = a1;
  if ( !v2 )
    goto LABEL_7;
  v5 = v2 - 1;
  if ( !v5 )
    return 0;
  v6 = v5 - 1;
  if ( !v6 )
    goto LABEL_9;
  if ( v6 != 1 )
    return 0;
  if ( (unsigned __int8)IPsecOffloadIfCapacity() )
  {
    a2 = v3;
    a1 = v4;
LABEL_7:
    IPSecAttemptOffload(a1, a2);
    return 0;
  }
LABEL_9:
  if ( !(unsigned __int8)IPSecIsOffloadStateValid(v4, v3) )
  {
    IPsecFindAndDeleteSaFromSaList(v4, v8);
    IPSecClearSaOffload(v4, 0LL);
    return 0;
  }
  return 1;
}
