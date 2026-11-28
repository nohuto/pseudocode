/*
 * XREFs of NtfsZeroDataInCache @ 0x1C01B1050
 * Callers:
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_qqqD @ 0x1C003CC58 (WPP_SF_qqqD.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 */

__int64 __fastcall NtfsZeroDataInCache(__int64 a1, __int64 a2, LONGLONG QuadPart, unsigned int a4)
{
  __int64 result; // rax
  __int64 v5; // rsi
  LONGLONG v8; // r14
  struct _MDL *v9; // r8
  PMDL v10; // rdi
  PVOID MappedSystemVa; // rax
  PMDL MdlChain[2]; // [rsp+48h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+58h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp+18h] BYREF
  unsigned int v16; // [rsp+C8h] [rbp+20h]

  result = (__int64)&retaddr;
  v16 = a4;
  FileOffset.QuadPart = QuadPart;
  v5 = a4;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 27);
    if ( (result & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      result = WPP_SF_qqqD(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 0xDu,
                 (__int64)&WPP_c631aae79cb43690548a1f5feb66acab_Traceguids,
                 a1,
                 a2,
                 QuadPart,
                 a4);
      QuadPart = FileOffset.QuadPart;
    }
  }
  if ( !*(_QWORD *)(a2 + 264) )
  {
    result = (__int64)NtfsCreateInternalAttributeStream(a1, a2, 0, 0, (__int64)L"\"$", 0LL);
    QuadPart = FileOffset.QuadPart;
  }
  v8 = QuadPart + v5;
  MdlChain[1] = (PMDL)(QuadPart + v5);
  while ( QuadPart < v8 )
  {
    MdlChain[0] = 0LL;
    CcPrepareMdlWrite(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, v5, MdlChain, &IoStatus);
    v9 = MdlChain[0];
    v10 = MdlChain[0];
    while ( v10 )
    {
      if ( (v10->MdlFlags & 5) != 0 )
        MappedSystemVa = v10->MappedSystemVa;
      else
        MappedSystemVa = MmMapLockedPagesSpecifyCache(v10, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( !MappedSystemVa )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 330954LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 330954LL);
      }
      memset(MappedSystemVa, 0, v10->ByteCount);
      v10 = v10->Next;
      v9 = MdlChain[0];
    }
    if ( v9 )
      CcMdlWriteComplete(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, v9);
    result = (unsigned int)v5;
    QuadPart = (unsigned int)v5 + FileOffset.QuadPart;
    FileOffset.QuadPart = QuadPart;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 27);
    if ( (result & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      return WPP_SF_q(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0xEu,
               (__int64)&WPP_c631aae79cb43690548a1f5feb66acab_Traceguids,
               a1);
    }
  }
  return result;
}
