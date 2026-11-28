/*
 * XREFs of IppEnumerateAllLocationTables @ 0x1C016E7EC
 * Callers:
 *     IpGetAllLocalityParameters @ 0x1C016DD00 (IpGetAllLocalityParameters.c)
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x1C007806C (IppLocalityDereferenceGlobal.c)
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 */

__int64 __fastcall IppEnumerateAllLocationTables(LIST_ENTRY *a1, unsigned int *a2, _LIST_ENTRY **a3)
{
  unsigned int v4; // edi
  bool v7; // r13
  KIRQL v8; // si
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rbx
  unsigned __int64 v10; // rdx
  LIST_ENTRY *v11; // rsi
  int v12; // edx
  __int64 v13; // rcx
  int v15; // [rsp+28h] [rbp-61h]
  int v16; // [rsp+40h] [rbp-49h]
  int v17; // [rsp+44h] [rbp-45h] BYREF
  __int64 v18; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v19[3]; // [rsp+50h] [rbp-39h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+68h] [rbp-21h] BYREF
  _QWORD Buf2[2]; // [rsp+90h] [rbp+7h] BYREF

  v4 = 0;
  if ( RoReferenceEx(&dword_1C01E5060) )
  {
    Buf2[0] = 0LL;
    Buf2[1] = 0LL;
    v7 = memcmp(a3, Buf2, 0x10uLL) != 0;
    LOBYTE(v16) = v7;
    v8 = KeAcquireSpinLockRaiseToDpc(&qword_1C01E50B8);
    BYTE1(v16) = v8;
    if ( dword_1C01E50B0 )
    {
      RtlInitEnumerationHashTable(&HashTable, &Enumerator);
      v9 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
      if ( v9 )
      {
        do
        {
          if ( !v7 )
            goto LABEL_23;
          v10 = (char *)*a3 - (char *)v9[1].Linkage.Flink;
          if ( *a3 == v9[1].Linkage.Flink )
            v10 = (char *)a3[1] - (char *)v9[1].Linkage.Blink;
          if ( !v10 )
          {
LABEL_23:
            if ( v9[3].Linkage.Flink )
            {
              v4 += LODWORD(v9[2].Signature);
              if ( v4 <= *a2 )
              {
                v17 = 1;
                memset(v19, 0, sizeof(v19));
                v11 = a1 + 2;
                do
                {
                  LOWORD(v15) = 0;
                  v12 = PtEnumOverTable(v9[3].Linkage.Flink, 0LL, 0LL, v19, 0LL, v15, &v17, &v18, v16);
                  if ( !v17 )
                    break;
                  v13 = v18;
                  if ( !v18 )
                    break;
                  if ( !a1 )
                    break;
                  *a1 = v9[1].Linkage;
                  a1 = (LIST_ENTRY *)((char *)a1 + 52);
                  v11[-1] = *(LIST_ENTRY *)(v13 + 8);
                  *v11 = *(LIST_ENTRY *)(v13 + 24);
                  LODWORD(v11[1].Flink) = *(_DWORD *)(v13 + 40);
                  v11 = (LIST_ENTRY *)((char *)v11 + 52);
                }
                while ( v12 != -1073741197 );
                v7 = v16;
              }
            }
          }
          v9 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
        }
        while ( v9 );
        v8 = BYTE1(v16);
      }
      RtlEndEnumerationHashTable(&HashTable, &Enumerator);
    }
    KeReleaseSpinLock(&qword_1C01E50B8, v8);
    *a2 = v4;
    IppLocalityDereferenceGlobal();
  }
  return 0LL;
}
