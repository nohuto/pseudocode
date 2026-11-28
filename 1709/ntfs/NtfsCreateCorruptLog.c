/*
 * XREFs of NtfsCreateCorruptLog @ 0x1C011E438
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C011CFB8 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDirectory @ 0x1C001FDC8 (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsCalcCorruptLogSize @ 0x1C011C1D8 (NtfsCalcCorruptLogSize.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     NtfsResizeCorruptLog @ 0x1C016BF28 (NtfsResizeCorruptLog.c)
 */

__int64 __fastcall NtfsCreateCorruptLog(__int64 a1, __int64 a2, char a3, unsigned __int8 a4)
{
  const UNICODE_STRING *v8; // r15
  __int64 *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rsi
  int v12; // r9d
  __int64 v13; // rax
  unsigned int v14; // r14d
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v19; // r8
  NTSTATUS Attribute; // [rsp+98h] [rbp-A8h]
  __int64 v21; // [rsp+A0h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-98h]
  __int64 *v23; // [rsp+B0h] [rbp-90h]
  __int64 v24[12]; // [rsp+B8h] [rbp-88h] BYREF

  v22 = 0LL;
  v21 = 0LL;
  Attribute = -1073741823;
  memset(v24, 0, 0x58uLL);
  v8 = (const UNICODE_STRING *)&NtfsVerifyName;
  if ( !a3 )
    v8 = (const UNICODE_STRING *)&NtfsCorruptName;
  v9 = (__int64 *)(a2 + 168);
  if ( !a3 )
    v9 = (__int64 *)(a2 + 176);
  v23 = v9;
  v11 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, a4, 0);
  v22 = v11;
  if ( v11 )
  {
    NtfsInitializeDirectory(a1, v11, 0LL, 0, &v21);
    if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v24)
      && (v15 = v21,
          NtfsUpdateScbFromAttribute(a1, v21, v24[0], v12),
          Attribute = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v15 + 264), v15, (struct _CC_FILE_SIZES *)(v15 + 24)),
          Attribute < 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v16 = 4391749LL;
LABEL_23:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Attribute, v16);
      }
    }
    else
    {
      NtfsCleanupAttributeContext(v10, v24);
      memset(v24, 0, 0x58uLL);
      v13 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, a4, 0);
      if ( v13 )
      {
        if ( NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 128, v8, 0LL, 0, 0LL, 0, (__int64)v24) )
        {
          Attribute = NtOfsCreateAttributeEx(a1, 2, 1, (__int64)v9);
          if ( Attribute < 0 )
          {
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_31;
            v16 = 4391813LL;
            goto LABEL_23;
          }
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x40000000LL, 4391818LL);
          Attribute = 0x40000000;
        }
        else if ( a4 )
        {
          v14 = NtfsCalcCorruptLogSize(a2, a3);
          if ( v14 )
          {
            Attribute = NtOfsCreateAttributeEx(a1, 0, 1, (__int64)v9);
            if ( Attribute < 0 )
            {
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_31;
              v16 = 4391842LL;
              goto LABEL_23;
            }
            NtfsResizeCorruptLog(a1, *v9, v14);
          }
          else
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4391856LL);
            Attribute = -1073739765;
          }
        }
        else
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 4391865LL);
          Attribute = -1073741275;
        }
      }
    }
  }
LABEL_31:
  NtfsCleanupAttributeContext(v10, v24);
  if ( Attribute < 0 && *v9 )
  {
    NtfsDecrementCloseCounts(a1, *v9, 0, 1, 0, 1, 0LL);
    LOBYTE(v19) = 1;
    NtfsDeleteInternalAttributeStream(a1, *v9, v19, 0LL);
    *v9 = 0LL;
  }
  if ( v21 )
  {
    LOBYTE(v17) = 1;
    NtfsDeleteInternalAttributeStream(a1, v21, v17, 0LL);
  }
  else if ( v22 )
  {
    NtfsTeardownStructures(a1, v22, 0LL, 0, 0LL);
  }
  return (unsigned int)Attribute;
}
