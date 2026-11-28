/*
 * XREFs of NtfsCreateCorruptLog @ 0x1C01223F4
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0121360 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCalcCorruptLogSize @ 0x1C0121FF8 (NtfsCalcCorruptLogSize.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0133234 (NtOfsCreateAttributeEx.c)
 *     NtfsResizeCorruptLog @ 0x1C018189C (NtfsResizeCorruptLog.c)
 */

__int64 __fastcall NtfsCreateCorruptLog(__int64 a1, __int64 a2, char a3, unsigned __int8 a4)
{
  const UNICODE_STRING *v8; // r15
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rsi
  signed __int64 v12; // r9
  __int64 v13; // rax
  int v14; // esi
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v19; // rcx
  size_t v20; // [rsp+60h] [rbp-B8h]
  size_t v21; // [rsp+60h] [rbp-B8h]
  NTSTATUS Attribute; // [rsp+70h] [rbp-A8h]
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
    v8 = &NtfsCorruptName;
  v9 = (__int64 *)(a2 + 168);
  if ( !a3 )
    v9 = (__int64 *)(a2 + 176);
  v25 = v9;
  v11 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, a4, 0);
  v24 = v11;
  if ( v11 )
  {
    NtfsInitializeDirectory(a1, v11, 0LL, 0, &v23);
    LODWORD(v20) = 0;
    if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 0xA0u, &NtfsFileNameIndex, 0LL, 0, 0LL, v20, (__int64)v26)
      && (v15 = v23,
          NtfsUpdateScbFromAttribute(a1, v23, v26[0], v12),
          Attribute = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v15 + 264), (struct _CC_FILE_SIZES *)(v15 + 24)),
          Attribute < 0) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v16 = 4391747LL;
LABEL_16:
        NtfsStatusTraceAndDebugInternal(0LL, Attribute, v16);
      }
    }
    else
    {
      NtfsCleanupAttributeContext(v10, v26);
      memset(v26, 0, 0x58uLL);
      v13 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, a4, 0);
      v14 = v13;
      if ( v13 )
      {
        LODWORD(v21) = 0;
        if ( NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 0x80u, v8, 0LL, 0, 0LL, v21, (__int64)v26) )
        {
          Attribute = NtOfsCreateAttributeEx(a1, v14, v8, 128, 2, 1, (__int64)v9);
          if ( Attribute < 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_31;
            v16 = 4391811LL;
            goto LABEL_16;
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x40000000u, 4391816LL);
          Attribute = 0x40000000;
        }
        else if ( a4 )
        {
          if ( (unsigned int)NtfsCalcCorruptLogSize(a2, a3) )
          {
            Attribute = NtOfsCreateAttributeEx(a1, v14, v8, 128, 0, 1, (__int64)v9);
            if ( Attribute >= 0 )
            {
              NtfsResizeCorruptLog(a1);
              goto LABEL_31;
            }
            if ( NtfsStatusDebugFlags )
            {
              v16 = 4391840LL;
              goto LABEL_16;
            }
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 4391854LL);
            Attribute = -1073739765;
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 4391863LL);
          Attribute = -1073741275;
        }
      }
    }
  }
LABEL_31:
  NtfsCleanupAttributeContext(v10, v26);
  if ( Attribute < 0 && *v9 )
  {
    NtfsDecrementCloseCounts(a1, *v9, 0, 1, 0, 1, 0LL);
    NtfsDeleteInternalAttributeStream(v19, *v9, 1);
    *v9 = 0LL;
  }
  if ( v23 )
  {
    NtfsDeleteInternalAttributeStream(v17, v23, 1);
  }
  else if ( v24 )
  {
    NtfsTeardownStructures(a1, v24, 0LL, 0, 0LL);
  }
  return (unsigned int)Attribute;
}
