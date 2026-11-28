/*
 * XREFs of GetCPHashNode @ 0x180035E80
 * Callers:
 *     MultiByteToWideChar @ 0x180016990 (MultiByteToWideChar.c)
 *     NlsGetACPFromLocale @ 0x180036010 (NlsGetACPFromLocale.c)
 *     WideCharToMultiByte @ 0x1800395F0 (WideCharToMultiByte.c)
 *     GET_CP_HASH_NODE @ 0x180042074 (GET_CP_HASH_NODE.c)
 *     GetCPInfo @ 0x180055EF0 (GetCPInfo.c)
 *     GetMacCodePage @ 0x1800A9540 (GetMacCodePage.c)
 * Callees:
 *     MakeCPHashNode @ 0x18001DC7C (MakeCPHashNode.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     FindCodePageHashNode @ 0x180042E18 (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x180044168 (AllocCodePageHashTable.c)
 *     LoadCodePageAsDLL @ 0x1800A9BA0 (LoadCodePageAsDLL.c)
 */

__int64 __fastcall GetCPHashNode(ULONG a1, __int64 *a2)
{
  ULONG v3; // ebx
  __int64 v4; // rax
  __int64 result; // rax
  NTSTATUS NlsSectionPtr; // esi
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  ULONG SectionSize; // [rsp+38h] [rbp-8h] BYREF
  LCID CurrentLocale; // [rsp+60h] [rbp+20h] BYREF
  PVOID SectionPointer; // [rsp+70h] [rbp+30h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF

  SectionPointer = 0LL;
  v17 = 0LL;
  v3 = a1;
  v13 = 0LL;
  if ( a1 == 51949 )
  {
    v3 = 20949;
  }
  else
  {
    if ( a1 == 38598 )
      v3 = 28598;
    if ( v3 == 3 )
    {
      CurrentLocale = NtCurrentTeb()->CurrentLocale;
      v11 = NlsValidateLocale(&CurrentLocale, 0LL);
      if ( v11 )
        v3 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 32) + 110LL);
    }
  }
  if ( v3 == gAnsiCodePage )
  {
    v4 = gpACPHashN;
LABEL_7:
    *a2 = v4;
    return 0LL;
  }
  if ( v3 == gOemCodePage )
  {
    v4 = gpOEMCPHashN;
    goto LABEL_7;
  }
  if ( !TblPtrs && (!AllocCodePageHashTable() || !TblPtrs) )
    return 14LL;
  result = FindCodePageHashNode(v3, a2);
  if ( (int)result >= 0 )
  {
    if ( *a2 )
      return 0LL;
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    FindCodePageHashNode(v3, a2);
    if ( *a2 )
    {
LABEL_20:
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      return 0LL;
    }
    if ( v3 - 50000 <= 0x270F )
    {
      v12 = LoadCodePageAsDLL(v3, &v13, &v17);
      NlsSectionPtr = v12;
      if ( v12 >= 0 )
      {
LABEL_17:
        if ( !(unsigned int)MakeCPHashNode(v3, SectionPointer, a2, v13, v17) )
        {
          v7 = *a2;
          v8 = v3 % 0xC5;
          v9 = *((_QWORD *)TblPtrs + v8);
          v10 = v9;
          if ( !v9 )
            goto LABEL_19;
          do
          {
            if ( *(_DWORD *)v10 == *(_DWORD *)v7 )
              break;
            v10 = *(_QWORD *)(v10 + 72);
          }
          while ( v10 );
          if ( !v10 )
          {
LABEL_19:
            *(_QWORD *)(v7 + 72) = v9;
            *((_QWORD *)TblPtrs + v8) = v7;
          }
          goto LABEL_20;
        }
LABEL_31:
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        return (unsigned int)NlsSectionPtr;
      }
      if ( v12 != -1073741811 )
        goto LABEL_31;
    }
    NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v3, 0LL, &SectionPointer, &SectionSize);
    if ( NlsSectionPtr < 0 )
      goto LABEL_31;
    goto LABEL_17;
  }
  return result;
}
