/*
 * XREFs of GetCPHashNode @ 0x180027CD0
 * Callers:
 *     GetCPInfo @ 0x1800242D0 (GetCPInfo.c)
 *     GET_CP_HASH_NODE @ 0x180026130 (GET_CP_HASH_NODE.c)
 *     MultiByteToWideChar @ 0x1800265D0 (MultiByteToWideChar.c)
 *     WideCharToMultiByte @ 0x180026E00 (WideCharToMultiByte.c)
 *     NlsGetACPFromLocale @ 0x180027E70 (NlsGetACPFromLocale.c)
 *     GetMacCodePage @ 0x1800BB87C (GetMacCodePage.c)
 * Callees:
 *     MakeCPHashNode @ 0x18000D128 (MakeCPHashNode.c)
 *     FindCodePageHashNode @ 0x180027A54 (FindCodePageHashNode.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     AllocCodePageHashTable @ 0x1800607A8 (AllocCodePageHashTable.c)
 *     LoadCodePageAsDLL @ 0x1800BBF30 (LoadCodePageAsDLL.c)
 */

__int64 __fastcall GetCPHashNode(unsigned int a1, __int64 *a2)
{
  unsigned int v3; // ebx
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
  result = FindCodePageHashNode(v3, (__int64)a2);
  if ( (int)result >= 0 )
  {
    if ( *a2 )
      return 0LL;
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    FindCodePageHashNode(v3, (__int64)a2);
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
