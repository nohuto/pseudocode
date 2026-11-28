/*
 * XREFs of GetCPHashNode @ 0x180016FF0
 * Callers:
 *     GetCPInfo @ 0x18000DFD0 (GetCPInfo.c)
 *     NlsGetACPFromLocale @ 0x180012FF0 (NlsGetACPFromLocale.c)
 *     WideCharToMultiByte @ 0x1800163F0 (WideCharToMultiByte.c)
 *     MultiByteToWideChar @ 0x180029E90 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x18005D574 (GET_CP_HASH_NODE.c)
 *     GetMacCodePage @ 0x1800AA680 (GetMacCodePage.c)
 * Callees:
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     MakeCPHashNode @ 0x18002B4C0 (MakeCPHashNode.c)
 *     FindCodePageHashNode @ 0x180042588 (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x180042C28 (AllocCodePageHashTable.c)
 *     LoadCodePageAsDLL @ 0x1800AACE0 (LoadCodePageAsDLL.c)
 */

__int64 __fastcall GetCPHashNode(__int64 a1, __int64 *a2)
{
  ULONG v3; // ebx
  _QWORD *v4; // r8
  __int64 v5; // r14
  __int64 i; // rax
  __int64 v8; // rax
  NTSTATUS NlsSectionPtr; // esi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  LCID *v13; // rax
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  ULONG SectionSize; // [rsp+38h] [rbp-8h] BYREF
  LCID CurrentLocale; // [rsp+70h] [rbp+30h] BYREF
  PVOID SectionPointer; // [rsp+80h] [rbp+40h] BYREF
  __int64 v19; // [rsp+88h] [rbp+48h] BYREF

  SectionPointer = 0LL;
  v19 = 0LL;
  v3 = a1;
  v15 = 0LL;
  if ( (_DWORD)a1 == 51949 )
  {
    v3 = 20949;
  }
  else
  {
    if ( (_DWORD)a1 == 38598 )
      v3 = 28598;
    if ( v3 == 3 )
    {
      CurrentLocale = NtCurrentTeb()->CurrentLocale;
      v13 = NlsValidateLocale(&CurrentLocale, 0LL);
      if ( v13 )
        v3 = *(unsigned __int16 *)(*((_QWORD *)v13 + 4) + 110LL);
    }
  }
  if ( v3 == gAnsiCodePage )
  {
    v8 = gpACPHashN;
LABEL_14:
    *a2 = v8;
    return 0LL;
  }
  if ( v3 == gOemCodePage )
  {
    v8 = gpOEMCPHashN;
    goto LABEL_14;
  }
  v4 = TblPtrs;
  if ( !TblPtrs )
  {
    if ( !AllocCodePageHashTable(a1) )
      return 14LL;
    v4 = TblPtrs;
    if ( !TblPtrs )
      return 14LL;
  }
  v5 = v3 % 0xC5;
  for ( i = v4[v5]; ; i = *(_QWORD *)(i + 72) )
  {
    *a2 = i;
    if ( !i || *(_DWORD *)i == v3 )
      break;
  }
  if ( *a2 )
    return 0LL;
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  FindCodePageHashNode(v3, a2);
  if ( *a2 )
  {
LABEL_21:
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    return 0LL;
  }
  if ( v3 - 50000 > 0x270F )
    goto LABEL_17;
  v14 = LoadCodePageAsDLL(v3, &v15, &v19);
  NlsSectionPtr = v14;
  if ( v14 < 0 )
  {
    if ( v14 != -1073741811 )
      goto LABEL_33;
LABEL_17:
    NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v3, 0LL, &SectionPointer, &SectionSize);
    if ( NlsSectionPtr < 0 )
      goto LABEL_33;
  }
  if ( !(unsigned int)MakeCPHashNode(v3, (_DWORD)SectionPointer, (_DWORD)a2, v15, v19) )
  {
    v10 = *a2;
    v11 = *((_QWORD *)TblPtrs + v5);
    v12 = v11;
    if ( !v11 )
      goto LABEL_20;
    do
    {
      if ( *(_DWORD *)v12 == *(_DWORD *)v10 )
        break;
      v12 = *(_QWORD *)(v12 + 72);
    }
    while ( v12 );
    if ( !v12 )
    {
LABEL_20:
      *(_QWORD *)(v10 + 72) = v11;
      *((_QWORD *)TblPtrs + v5) = v10;
    }
    goto LABEL_21;
  }
LABEL_33:
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  return (unsigned int)NlsSectionPtr;
}
