/*
 * XREFs of TcpipPcwPerCpuCallback @ 0x1C011C5C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     RtlUnicodeStringPrintf @ 0x1C011C330 (RtlUnicodeStringPrintf.c)
 *     TcpCountConnectionsByRssProc @ 0x1C011E0B8 (TcpCountConnectionsByRssProc.c)
 */

__int64 __fastcall TcpipPcwPerCpuCallback(int a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  unsigned int *v3; // rbx
  NTSTATUS v6; // r14d
  ULONG ActiveProcessorCount; // eax
  __int64 v8; // rdi
  unsigned int *PoolWithTag; // rax
  ULONG v10; // esi
  unsigned int *v11; // r15
  struct _PCW_DATA *Data; // rax
  __int64 v14; // [rsp+70h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL;
  v3 = (unsigned int *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 128);
  *(_QWORD *)((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) = v3;
  v6 = 0;
  if ( (unsigned int)(a1 - 2) <= 1 )
  {
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v8 = ActiveProcessorCount;
    if ( a1 == 3 )
    {
      if ( ActiveProcessorCount > 0x10 )
      {
        PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, 4LL * ActiveProcessorCount, 0x77637054u);
        *(_QWORD *)v2 = PoolWithTag;
        v3 = PoolWithTag;
        if ( !PoolWithTag )
          return (unsigned int)v6;
      }
      memset(v3, 0, 4 * v8);
      TcpCountConnectionsByRssProc(v3);
    }
    v10 = 0;
    if ( (_DWORD)v8 )
    {
      v11 = v3;
      do
      {
        *(_DWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 917504;
        *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = ((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                             + 192;
        RtlUnicodeStringPrintf((PUNICODE_STRING)(v2 + 8), L"CPU%u", v10);
        if ( a1 == 3 )
        {
          memset((void *)(v2 + 64), 0, 0x40uLL);
          *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = *v11;
          *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = ((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                               + 64;
          Data = (struct _PCW_DATA *)(v2 + 24);
          *(_DWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 64;
        }
        else
        {
          *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
          Data = (struct _PCW_DATA *)(v2 + 40);
          *(_DWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 64;
        }
        v6 = PcwAddInstance(*(PPCW_BUFFER *)(a2 + 24), (PCUNICODE_STRING)(v2 + 8), v10, 1u, Data);
        if ( v6 < 0 )
          break;
        ++v10;
        ++v11;
      }
      while ( v10 < (unsigned int)v8 );
      v3 = *(unsigned int **)v2;
    }
    if ( v3 && v3 != (unsigned int *)(v2 + 128) )
      ExFreePoolWithTag(v3, 0);
  }
  return (unsigned int)v6;
}
