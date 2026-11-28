/*
 * XREFs of IppEnumerateAllLocationTables @ 0x1C01697BC
 * Callers:
 *     IpGetAllLocalityParameters @ 0x1C0168E80 (IpGetAllLocalityParameters.c)
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     IppLocalityDereferenceGlobal @ 0x1C00A281C (IppLocalityDereferenceGlobal.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 */

__int64 __fastcall IppEnumerateAllLocationTables(LIST_ENTRY *a1, unsigned int *a2, _LIST_ENTRY **a3)
{
  unsigned int v4; // edi
  bool v7; // r13
  unsigned __int64 v8; // rdx
  LIST_ENTRY *v9; // rsi
  int v10; // edx
  __int64 v11; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rbx
  int v15; // [rsp+28h] [rbp-61h]
  BOOL v16; // [rsp+40h] [rbp-49h]
  int v17; // [rsp+44h] [rbp-45h] BYREF
  __int64 v18; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v19[3]; // [rsp+50h] [rbp-39h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+68h] [rbp-21h] BYREF
  _QWORD Buf2[2]; // [rsp+90h] [rbp+7h] BYREF

  v4 = 0;
  if ( RoReferenceEx(&LocalityGlobalState) )
  {
    Buf2[0] = 0LL;
    Buf2[1] = 0LL;
    v7 = memcmp(a3, Buf2, 0x10uLL) != 0;
    LOBYTE(v16) = v7;
    RtlInitEnumerationHashTable(&HashTable, &Enumerator);
    while ( 1 )
    {
      v12 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
      v13 = v12;
      if ( !v12 )
        break;
      if ( v7 )
      {
        v8 = (char *)*a3 - (char *)v12[1].Linkage.Flink;
        if ( *a3 == v12[1].Linkage.Flink )
          v8 = (char *)a3[1] - (char *)v12[1].Linkage.Blink;
        if ( v8 )
          continue;
      }
      if ( v12[3].Linkage.Flink )
      {
        v4 += LODWORD(v12[2].Signature);
        if ( v4 <= *a2 )
        {
          v17 = 1;
          memset(v19, 0, sizeof(v19));
          v9 = a1 + 2;
          do
          {
            LOWORD(v15) = 0;
            v10 = PtEnumOverTable(v13[3].Linkage.Flink, 0LL, 0LL, v19, 0LL, v15, &v17, &v18, v16);
            if ( !v17 )
              break;
            v11 = v18;
            if ( !v18 )
              break;
            if ( !a1 )
              break;
            *a1 = v13[1].Linkage;
            a1 = (LIST_ENTRY *)((char *)a1 + 52);
            v9[-1] = *(LIST_ENTRY *)(v11 + 8);
            *v9 = *(LIST_ENTRY *)(v11 + 24);
            LODWORD(v9[1].Flink) = *(_DWORD *)(v11 + 40);
            v9 = (LIST_ENTRY *)((char *)v9 + 52);
          }
          while ( v10 != -1073741197 );
          v7 = v16;
        }
      }
    }
    RtlEndEnumerationHashTable(&HashTable, &Enumerator);
    *a2 = v4;
    IppLocalityDereferenceGlobal();
  }
  return 0LL;
}
