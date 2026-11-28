/*
 * XREFs of PmUpdateIdsGpt @ 0x1C001DB4C
 * Callers:
 *     PmUpdateIds @ 0x1C001DA5C (PmUpdateIds.c)
 * Callees:
 *     memset @ 0x1C0006100 (memset.c)
 *     PmUuidCreate @ 0x1C001DD50 (PmUuidCreate.c)
 */

PVOID __fastcall PmUpdateIdsGpt(__int64 a1, char a2)
{
  _RTL_AVL_TABLE *v4; // r15
  __int64 v5; // rbx
  __int64 v6; // rax
  PVOID result; // rax
  unsigned int v8; // edx
  __int64 i; // rbp
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 j; // rcx
  __int64 v14; // r8
  _QWORD Buffer[6]; // [rsp+20h] [rbp-48h] BYREF

  v4 = (_RTL_AVL_TABLE *)*((_QWORD *)PmControlObject + 8);
  memset(Buffer, 0, 0x28uLL);
  if ( a2 )
    goto LABEL_6;
  v5 = a1 + 8;
  v6 = *(_QWORD *)(a1 + 8) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v6 )
    v6 = *(_QWORD *)(a1 + 16) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v6 || (*(_OWORD *)&Buffer[3] = *(_OWORD *)v5, (result = RtlLookupElementGenericTableAvl(v4 + 3, Buffer)) != 0LL) )
  {
LABEL_6:
    v5 = a1 + 8;
    result = (PVOID)PmUuidCreate(a1 + 8);
  }
  v8 = *(_DWORD *)(a1 + 4);
  for ( i = 0LL; (unsigned int)i < v8; i = (unsigned int)(i + 1) )
  {
    v10 = a1 + 144 * i;
    if ( a2 )
      goto LABEL_22;
    v11 = *(_QWORD *)(v10 + 96) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v11 )
      v11 = *(_QWORD *)(v10 + 104) - *(_QWORD *)GUID_NULL.Data4;
    if ( !v11 )
      goto LABEL_22;
    v12 = *(_QWORD *)(v10 + 96) - *(_QWORD *)v5;
    if ( !v12 )
      v12 = *(_QWORD *)(v10 + 104) - *(_QWORD *)(v5 + 8);
    if ( !v12 )
      goto LABEL_22;
    for ( j = (unsigned int)(i + 1); (unsigned int)j < v8; j = (unsigned int)(j + 1) )
    {
      v14 = *(_QWORD *)(v10 + 96) - *(_QWORD *)(144 * j + a1 + 96);
      if ( !v14 )
        v14 = *(_QWORD *)(v10 + 104) - *(_QWORD *)(144 * j + a1 + 104);
      if ( !v14 )
        goto LABEL_22;
    }
    *(_OWORD *)&Buffer[3] = *(_OWORD *)(v10 + 96);
    result = RtlLookupElementGenericTableAvl(v4 + 3, Buffer);
    if ( result )
LABEL_22:
      result = (PVOID)PmUuidCreate(v10 + 96);
    v8 = *(_DWORD *)(a1 + 4);
  }
  return result;
}
