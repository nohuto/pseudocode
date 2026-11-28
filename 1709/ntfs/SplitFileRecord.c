/*
 * XREFs of SplitFileRecord @ 0x1C016DF04
 * Callers:
 *     MakeRoomForAttribute @ 0x1C00A7748 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     CreateAttributeList @ 0x1C014A814 (CreateAttributeList.c)
 *     NtfsCloneFileRecord @ 0x1C014AA10 (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C014AB04 (GetSizeForAttributeList.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C016E6C4 (NtfsRestartWriteEndOfFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C016E720 (UpdateAttributeListEntry.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall SplitFileRecord(_QWORD *a1, __int64 a2, int a3, _QWORD *a4)
{
  int v7; // ebx
  unsigned int v8; // r15d
  __int64 v9; // r12
  __int64 v10; // rsi
  char v11; // r13
  _DWORD *v12; // r13
  _DWORD *v13; // r15
  int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // r15
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // r9d
  __int64 v20; // rbx
  __int64 j; // rcx
  __int64 v22; // rax
  char v23; // al
  int v24; // r9d
  unsigned int v25; // edx
  __int64 v26; // r11
  unsigned __int64 v27; // r8
  unsigned int v28; // r10d
  __int64 v29; // rax
  unsigned int v30; // ecx
  __int64 v31; // rsi
  __int64 v32; // r8
  __int64 v33; // r14
  PVOID v34; // rcx
  __int64 v35; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-208h]
  size_t v37; // [rsp+38h] [rbp-200h]
  char v38; // [rsp+70h] [rbp-1C8h]
  char v39; // [rsp+71h] [rbp-1C7h]
  unsigned int v40; // [rsp+78h] [rbp-1C0h]
  PVOID Bcb; // [rsp+80h] [rbp-1B8h] BYREF
  __int64 v42; // [rsp+88h] [rbp-1B0h] BYREF
  unsigned int v43; // [rsp+90h] [rbp-1A8h]
  size_t Size; // [rsp+98h] [rbp-1A0h]
  UNICODE_STRING v45; // [rsp+A0h] [rbp-198h] BYREF
  unsigned int v46; // [rsp+B0h] [rbp-188h]
  _DWORD *v47; // [rsp+B8h] [rbp-180h]
  __int64 v48; // [rsp+C0h] [rbp-178h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-170h]
  __int64 i; // [rsp+D0h] [rbp-168h]
  _QWORD *v51; // [rsp+D8h] [rbp-160h]
  __int64 v52[12]; // [rsp+E0h] [rbp-158h] BYREF
  __int64 v53[12]; // [rsp+140h] [rbp-F8h] BYREF
  __int64 v54[10]; // [rsp+1A0h] [rbp-98h] BYREF

  v51 = a4;
  LODWORD(v42) = a3;
  v7 = 0;
  v8 = 0;
  v43 = 0;
  Bcb = 0LL;
  v49 = *(_QWORD *)(a2 + 88);
  v39 = 0;
  v54[0] = 0x11477982FFFFFFFFLL;
  memset(v52, 0, 0x58uLL);
  memset(v53, 0, 0x58uLL);
  v9 = a4[1];
  v10 = *a4;
  v46 = *(_DWORD *)(v9 + 24);
  v11 = NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
  v38 = v11;
  if ( !v11 )
  {
    v7 = LODWORD(v52[0]) - v9;
    v8 = GetSizeForAttributeList(v9) + 24;
    v43 = v8;
  }
  *(_QWORD *)&v45.Length = (unsigned int)(v10 - v9);
  v26 = *(unsigned int *)(v9 + 24);
  v27 = ((unsigned __int64)((unsigned int)v26 + v8 + (unsigned int)v42) + 52) >> 1;
  v28 = v26 + v8 - 8;
  if ( (unsigned int)v27 <= v26 + (unsigned __int64)v8 - 8 )
    v28 = v27;
  v29 = *(unsigned __int16 *)(v9 + 20);
  LODWORD(Size) = v29;
  v25 = v29;
  v40 = v29;
  v30 = v29;
  v31 = v9 + v29;
  for ( i = v9 + v29; *(_DWORD *)v31 != -1; i = v31 )
  {
    if ( v25 == v7 )
      v30 += v8;
    if ( v25 == *(_DWORD *)&v45.Length )
      v30 += v42;
    v32 = *(unsigned int *)(v31 + 4);
    v30 += v32;
    if ( *(_DWORD *)v31 > 0x20u && v30 >= v28 && v25 != (unsigned __int16)Size )
      break;
    v25 += v32;
    v40 = v25;
    v31 += v32;
  }
  Size = (unsigned int)v26 - v25;
  v19 = *(_DWORD *)v31;
  if ( (unsigned int)(*(_DWORD *)v31 - 33) > 0xFFFFFFDD )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226535LL, 218736LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073740761, 0, 0, 218736LL);
  }
  if ( v11 )
  {
    v45.MaximumLength = 2 * *(unsigned __int8 *)(v31 + 9);
    v45.Length = v45.MaximumLength;
    v45.Buffer = (PWCH)(v31 + *(unsigned __int16 *)(v31 + 10));
    v22 = v31 + 16;
    if ( *(_BYTE *)(v31 + 8) != 1 )
      v22 = 0LL;
    v23 = NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), v19, &v45, v22, 0, 0LL, 0, (__int64)v53);
    while ( 1 )
    {
      if ( !v23 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 218789, v24, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, v31, (_LIST_ENTRY *)0x5C000356A5LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 218789LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 218789LL);
      }
      if ( v31 == v53[0] )
        break;
      if ( v53[5] )
      {
        LODWORD(v37) = 0;
        v23 = NtfsLookupExternalAttribute((__int64)a1, a2, *(_DWORD *)v31, &v45, 0LL, 0, 0LL, v37, (__int64)v53);
      }
      else
      {
        v23 = NtfsLookupInFileRecord((__int64)a1, a2, 0LL, *(_DWORD *)v31, &v45, 0LL, 0, 0LL, 0, (__int64)v53);
      }
    }
    v25 = v40;
    v20 = *(_QWORD *)(v53[4] + 16);
  }
  else
  {
    v20 = *(_QWORD *)(a2 + 8);
  }
  v42 = v20;
  for ( j = v9 + v25; ; j += *(unsigned int *)(j + 4) )
  {
    v47 = (_DWORD *)j;
    if ( *(_DWORD *)j == -1 )
      break;
    if ( *(_DWORD *)j == 128 && !*(_BYTE *)(j + 8) && *(_DWORD *)(j + 16) )
    {
      v39 = 1;
      break;
    }
  }
  v12 = NtfsCloneFileRecord(a1, a2, 0, &Bcb, &v48);
  *(_QWORD *)&v45.Length = v48 & 0xFFFFFFFFFFFFLL;
  v13 = (_DWORD *)((char *)v12 + *((unsigned __int16 *)v12 + 10));
  memmove(v13, (const void *)v31, (unsigned int)Size);
  v12[6] = Size + *((unsigned __int16 *)v12 + 10);
  while ( 1 )
  {
    v47 = v13;
    v15 = (unsigned int)v12[6];
    if ( v13 >= (_DWORD *)((char *)v12 + v15) || *v13 == -1 )
      break;
    if ( v13 < v12 || v13 >= (_DWORD *)((char *)v12 + *(unsigned int *)(v49 + 352)) )
    {
      v33 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 218848, v14, v33, 0LL, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xA8000356E0LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 218848LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, v33, 0, 218848LL);
    }
    if ( v38 )
      UpdateAttributeListEntry(
        (_DWORD)a1,
        a2,
        (unsigned int)&v42,
        *((unsigned __int16 *)v13 + 7),
        (__int64)&v48,
        *((_WORD *)v12 + 20),
        0LL,
        (__int64)v52);
    *((_WORD *)v13 + 7) = (*((_WORD *)v12 + 20))++;
    v13 = (_DWORD *)((char *)v13 + (unsigned int)v13[1]);
  }
  v16 = v49;
  *((LARGE_INTEGER *)v12 + 1) = NtfsWriteLog(
                                  (__int64)a1,
                                  *(_QWORD *)(v49 + 48),
                                  Bcb,
                                  2,
                                  (__int64 *)v12,
                                  v15,
                                  0,
                                  0LL,
                                  0,
                                  *(_QWORD *)&v45.Length << *(_BYTE *)(v49 + 484),
                                  0,
                                  0,
                                  *(_DWORD *)(v49 + 352));
  *(LARGE_INTEGER *)(v9 + 8) = NtfsWriteLog(
                                 (__int64)a1,
                                 *(_QWORD *)(v16 + 48),
                                 (void *)v51[2],
                                 4,
                                 v54,
                                 8,
                                 4,
                                 (__int64 *)v31,
                                 Size,
                                 (v20 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v16 + 484),
                                 v40,
                                 0,
                                 *(_DWORD *)(v16 + 352));
  NtfsRestartWriteEndOfFileRecord(v9, v31, v54);
  if ( !v38 )
  {
    NtfsCleanupAttributeContext(v17, v52);
    memset(v52, 0, 0x58uLL);
    LODWORD(NumberOfBytes) = v43 - 24;
    CreateAttributeList((__int64)a1, a2, v9, (__int64)v12, v48, 0LL, NumberOfBytes, (unsigned int **)v52);
  }
  if ( v39 )
  {
    v18 = *(unsigned int *)(v9 + 24);
    if ( (unsigned int)v18 < v46 )
      memset((void *)(v9 + v18), 0, v46 - (unsigned int)v18);
  }
  v34 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v34, v52);
  NtfsCleanupAttributeContext(v35, v53);
}
