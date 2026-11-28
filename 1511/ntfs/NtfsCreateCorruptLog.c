/*
 * XREFs of NtfsCreateCorruptLog @ 0x1C0110560
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C010EC74 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsInitializeDirectory @ 0x1C0022DBC (NtfsInitializeDirectory.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsCalcCorruptLogSize @ 0x1C010F8E8 (NtfsCalcCorruptLogSize.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0114778 (NtOfsCreateAttributeEx.c)
 *     NtfsResizeCorruptLog @ 0x1C0148B24 (NtfsResizeCorruptLog.c)
 */

__int64 __fastcall NtfsCreateCorruptLog(__int64 a1, __int64 a2, char a3, unsigned __int8 a4)
{
  const UNICODE_STRING *v8; // r15
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rsi
  int v12; // r9d
  __int64 v13; // rax
  int v14; // esi
  __int64 v15; // rsi
  NTSTATUS v16; // eax
  int v17; // r8d
  NTSTATUS v18; // edx
  __int64 v19; // rcx
  __int64 v21; // rcx
  int Attribute; // [rsp+70h] [rbp-A8h]
  __int64 v23; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+80h] [rbp-98h]
  __int64 *v25; // [rsp+88h] [rbp-90h]
  __int64 v26[12]; // [rsp+90h] [rbp-88h] BYREF

  v24 = 0LL;
  v23 = 0LL;
  Attribute = -1073741823;
  memset(v26, 0, 0x58uLL);
  v8 = (const UNICODE_STRING *)&NtfsVerifyName;
  if ( !a3 )
    v8 = (const UNICODE_STRING *)&NtfsCorruptName;
  v9 = (__int64 *)(a2 + 168);
  if ( !a3 )
    v9 = (__int64 *)(a2 + 176);
  v25 = v9;
  v11 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, a4, 0);
  v24 = v11;
  if ( v11 )
  {
    NtfsInitializeDirectory(a1, v11, 0LL, 0, &v23);
    if ( !NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v26)
      || (v15 = v23,
          NtfsUpdateScbFromAttribute(a1, v23, v26[0], v12),
          v16 = CcSetFileSizesEx(*(PFILE_OBJECT *)(v15 + 264), (PCC_FILE_SIZES)(v15 + 24)),
          Attribute = v16,
          v16 >= 0) )
    {
      NtfsCleanupAttributeContext(v10, v26);
      memset(v26, 0, 0x58uLL);
      v13 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, a4, 0);
      v14 = v13;
      if ( !v13 )
        goto LABEL_32;
      if ( NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 128, v8, 0LL, 0, 0LL, 0, (__int64)v26) )
      {
        Attribute = NtOfsCreateAttributeEx(a1, v14, (int)v8, 128, 2, 1, (__int64)v9);
        if ( Attribute >= 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x40000000, 4391816);
          Attribute = 0x40000000;
          goto LABEL_32;
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_32;
        v17 = 4391811;
      }
      else
      {
        if ( !a4 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741275, 4391863);
          Attribute = -1073741275;
          goto LABEL_32;
        }
        if ( !(unsigned int)NtfsCalcCorruptLogSize(a2, a3) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073739765, 4391854);
          Attribute = -1073739765;
          goto LABEL_32;
        }
        Attribute = NtOfsCreateAttributeEx(a1, v14, (int)v8, 128, 0, 1, (__int64)v9);
        if ( Attribute >= 0 )
        {
          NtfsResizeCorruptLog(a1);
          goto LABEL_32;
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_32;
        v17 = 4391840;
      }
      v18 = Attribute;
      goto LABEL_21;
    }
    LOBYTE(v10) = NtfsStatusDebugFlags;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v17 = 4391747;
      v18 = v16;
LABEL_21:
      NtfsStatusTraceAndDebugInternal(0LL, v18, v17);
    }
  }
LABEL_32:
  NtfsCleanupAttributeContext(v10, v26);
  if ( Attribute < 0 && *v9 )
  {
    NtfsDecrementCloseCounts(a1, *v9, 0, 1, 0, 1, 0LL);
    NtfsDeleteInternalAttributeStream(v21, *v9, 1);
    *v9 = 0LL;
  }
  if ( v23 )
  {
    NtfsDeleteInternalAttributeStream(v19, v23, 1);
  }
  else if ( v24 )
  {
    NtfsTeardownStructures(a1, v24, 0LL, 0, 0LL);
  }
  return (unsigned int)Attribute;
}
