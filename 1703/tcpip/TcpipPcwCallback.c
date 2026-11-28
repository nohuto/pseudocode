/*
 * XREFs of TcpipPcwCallback @ 0x1C0116800
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall TcpipPcwCallback(int a1, __int64 a2)
{
  unsigned int v4; // edi
  int v5; // ebx
  ULONG ActiveProcessorCount; // ecx
  __int64 v7; // r13
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // r14
  __int64 v18; // r15
  __int64 v19; // r12
  struct _PCW_BUFFER *v20; // rcx
  struct _PCW_DATA Data; // [rsp+38h] [rbp-59h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v24[12]; // [rsp+58h] [rbp-39h] BYREF

  v4 = 0;
  RtlInitUnicodeString(&DestinationString, L"default");
  v5 = a1 - 2;
  if ( !v5 )
  {
    Data.Data = 0LL;
LABEL_8:
    v20 = *(struct _PCW_BUFFER **)(a2 + 24);
    Data.Size = 88;
    return (unsigned int)PcwAddInstance(v20, &DestinationString, 0, 1u, &Data);
  }
  if ( v5 == 1 )
  {
    memset(v24, 0, 0x58uLL);
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( ActiveProcessorCount )
    {
      v7 = ActiveProcessorCount;
      v8 = v24[10];
      v9 = (char *)TcpipPerfDiagCounters + 16;
      v10 = v24[9];
      v11 = v24[8];
      v12 = v24[7];
      v13 = v24[6];
      v14 = v24[5];
      v15 = v24[4];
      v16 = v24[3];
      v17 = v24[2];
      v18 = v24[1];
      v19 = v24[0];
      do
      {
        v19 += *(v9 - 2);
        v24[0] = v19;
        v18 += *(v9 - 1);
        v24[1] = v18;
        v17 += *v9;
        v9 += 11;
        v24[2] = v17;
        v16 += *(v9 - 10);
        v24[3] = v16;
        v15 += *(v9 - 9);
        v24[4] = v15;
        v14 += *(v9 - 8);
        v24[5] = v14;
        v13 += *(v9 - 7);
        v24[6] = v13;
        v12 += *(v9 - 6);
        v24[7] = v12;
        v11 += *(v9 - 5);
        v24[8] = v11;
        v10 += *(v9 - 4);
        v24[9] = v10;
        v8 += *(v9 - 3);
        v24[10] = v8;
        --v7;
      }
      while ( v7 );
    }
    Data.Data = v24;
    goto LABEL_8;
  }
  return v4;
}
