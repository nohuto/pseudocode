/*
 * XREFs of EQoSQueryActiveStoreNetPolicy @ 0x1C015221C
 * Callers:
 *     UQoSQueryPolicy @ 0x1C0154B70 (UQoSQueryPolicy.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0154C68 (UQoSQueryPolicyByNameInternal.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C00C0F80 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSEqualUnicodeString @ 0x1C00C1018 (EQoSEqualUnicodeString.c)
 *     EQoSpLookupNetPolicyByCookie @ 0x1C0152C28 (EQoSpLookupNetPolicyByCookie.c)
 *     EQoSpReturnNetPolicy @ 0x1C0153858 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0153DBC (EQoSpReturnUrlPolicy.c)
 */

__int64 __fastcall EQoSQueryActiveStoreNetPolicy(
        __int64 a1,
        const void **a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6,
        _DWORD *a7)
{
  char v7; // r14
  __int64 v8; // rsi
  unsigned int v12; // edi
  __int64 *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rsi
  unsigned int *v16; // r14
  unsigned int v17; // r13d
  unsigned int *v18; // r15
  __int64 v19; // rax
  int v20; // r9d
  char v21[8]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v22[5]; // [rsp+38h] [rbp-50h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+8h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+18h]
  char v25; // [rsp+A8h] [rbp+20h]

  v25 = a4;
  v24 = a3;
  v7 = a4;
  v8 = a3;
  v22[0] = 0LL;
  if ( !a1 && !a2 )
    return 3221225485LL;
  v12 = -1073741275;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  v13 = (__int64 *)EQoSPolicyTableList;
  *(_QWORD *)&v22[0] = a6;
  DWORD2(v22[0]) = *a7;
  if ( (__int64 *)EQoSPolicyTableList == &EQoSPolicyTableList )
    goto LABEL_21;
  while ( 1 )
  {
    if ( a1 )
      v14 = EQoSpLookupNetPolicyByCookie(v13, v8, a1);
    else
      v14 = EQoSpLookupNetPolicyInNetBlockListByName(v13 + 5, v8, (__int64)a2);
    v15 = v14;
    if ( v14 )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v14 + 136) + 16LL));
      LOBYTE(v20) = a5;
      EQoSpReturnNetPolicy((_DWORD)v13, v15 - 40, v15, v20, (__int64)v22, (__int64)v21);
      v19 = *(_QWORD *)(v15 + 136);
      goto LABEL_20;
    }
    if ( v7 )
      break;
LABEL_16:
    v13 = (__int64 *)*v13;
    if ( v13 == &EQoSPolicyTableList )
      goto LABEL_21;
    v8 = v24;
  }
  v16 = (unsigned int *)v13[7];
  if ( !v16 || !a2 || (v17 = *v16) == 0 )
  {
LABEL_15:
    v7 = v25;
    goto LABEL_16;
  }
  while ( 1 )
  {
    v18 = &v16[24 * v15];
    if ( EQoSEqualUnicodeString(a2, (__int64)(v18 + 2)) )
      break;
    v15 = (unsigned int)(v15 + 1);
    if ( (unsigned int)v15 >= v17 )
      goto LABEL_15;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*((_QWORD *)v18 + 12) + 16LL));
  EQoSpReturnUrlPolicy(v13, v18 + 2, v22, v21);
  v19 = *((_QWORD *)v18 + 12);
LABEL_20:
  _InterlockedDecrement((volatile signed __int32 *)(v19 + 24));
  v12 = DWORD2(v22[0]) < HIDWORD(v22[0]) ? 0xC0000023 : 0;
  *a7 = HIDWORD(v22[0]);
LABEL_21:
  _InterlockedDecrement(&dword_1C01CC4C8);
  KeLowerIrql(NewIrql);
  return v12;
}
