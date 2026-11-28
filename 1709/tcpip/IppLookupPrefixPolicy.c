/*
 * XREFs of IppLookupPrefixPolicy @ 0x1C0010140
 * Callers:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0013D5C (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 * Callees:
 *     HasPrefix @ 0x1C0010254 (HasPrefix.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

void __fastcall IppLookupPrefixPolicy(IN6_ADDR *a1, int a2, _QWORD *a3)
{
  char *v3; // rbx
  IN6_ADDR *v5; // r14
  _DWORD *v6; // r11
  __int64 v7; // rdi
  unsigned int v8; // esi
  char *v9; // r11
  KIRQL NewIrql; // [rsp+20h] [rbp-38h]
  int v11; // [rsp+24h] [rbp-34h]
  IN6_ADDR v12; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0LL;
  v5 = a1;
  if ( a2 != 16 )
  {
    v5 = &v12;
    v11 = *(_DWORD *)a1->u.Byte;
    v12 = in6addr_v4mappedprefix;
    *(_DWORD *)&v12.u.Word[6] = v11;
  }
  RtlAcquireReadLock(&PrefixPolicyTable);
  if ( !dword_1C01F3010 )
    goto LABEL_13;
  v6 = Src;
  v7 = (unsigned int)dword_1C01F3010;
  do
  {
    v8 = v6[4];
    if ( (unsigned __int8)HasPrefix(v5, v6, v8) && (!v3 || *((_DWORD *)v3 + 4) < v8) )
      v3 = v9;
    v6 = v9 + 28;
    --v7;
  }
  while ( v7 );
  if ( !v3 )
LABEL_13:
    v3 = (char *)&NullPrefixPolicy;
  *a3 = *(_QWORD *)(v3 + 20);
  _InterlockedDecrement(&dword_1C01F3008);
  KeLowerIrql(NewIrql);
}
