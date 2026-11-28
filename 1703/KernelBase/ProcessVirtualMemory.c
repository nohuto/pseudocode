/*
 * XREFs of ProcessVirtualMemory @ 0x1800D83D8
 * Callers:
 *     OfferVirtualMemoryInternal @ 0x1800D8228 (OfferVirtualMemoryInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     __chkstk_1 @ 0x180089236 (__chkstk_1.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall ProcessVirtualMemory(char *a1, __int64 a2, int a3, unsigned int *a4)
{
  unsigned int v4; // ebp
  unsigned __int64 v5; // rdi
  char *v8; // rbx
  __int64 v9; // rdx
  void **p_VirtualMemoryInformation; // r14
  char *v11; // rax
  int v12; // esp
  NTSTATUS v13; // esi
  char *v14; // rsi
  __int64 v15; // rdx
  SIZE_T Length; // [rsp+20h] [rbp-1058h]
  void *VirtualMemoryInformation; // [rsp+30h] [rbp-1048h] BYREF
  char v19; // [rsp+38h] [rbp-1040h] BYREF

  v4 = 0;
  v5 = (unsigned __int64)&a1[a2];
  v8 = a1;
  if ( a1 >= &a1[a2] )
  {
LABEL_18:
    *a4 = v4;
    return 0;
  }
  else
  {
    while ( 1 )
    {
      v9 = (unsigned int)Size;
      p_VirtualMemoryInformation = &VirtualMemoryInformation;
      v11 = (char *)v5;
      if ( v5 >= (unsigned __int64)&v8[(_DWORD)Size << 8] )
        v11 = &v8[(_DWORD)Size << 8];
      while ( v8 < v11 )
      {
        *p_VirtualMemoryInformation = v8;
        v8 += v9;
        p_VirtualMemoryInformation += 2;
      }
      Length = ((_DWORD)p_VirtualMemoryInformation - (v12 + 48)) & 0xFFFFFFF0;
      v13 = NtQueryVirtualMemory(
              (HANDLE)0xFFFFFFFFFFFFFFFFLL,
              0LL,
              MemoryWorkingSetExInformation,
              &VirtualMemoryInformation,
              Length,
              0LL);
      if ( v13 < 0 )
        break;
      if ( &VirtualMemoryInformation < p_VirtualMemoryInformation )
      {
        v14 = &v19;
        do
        {
          if ( (*(_QWORD *)v14 & 1) != 0 || (*(_QWORD *)v14 & 0xC00000LL) == 0x400000 )
          {
            v15 = *(_QWORD *)v14 >> 24;
            if ( ((unsigned __int8)v15 & 7u) > (unsigned __int64)v4 )
              v4 = v15 & 7;
            if ( a3 )
              memset_0(*((void **)v14 - 1), 0, (unsigned int)Size);
          }
          v14 += 16;
        }
        while ( v14 - 8 < (char *)p_VirtualMemoryInformation );
      }
      if ( (unsigned __int64)v8 >= v5 )
        goto LABEL_18;
    }
    if ( a3 )
      memset_0(VirtualMemoryInformation, 0, v5 - (_QWORD)VirtualMemoryInformation);
  }
  return (unsigned int)v13;
}
