/*
 * XREFs of NtfsRepairLogGetBinaryData @ 0x1C01ED6B8
 * Callers:
 *     NtfsRepairLogGetMsg @ 0x1C01ED890 (NtfsRepairLogGetMsg.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsRepairLogGetBinaryData(
        __int64 a1,
        unsigned __int16 a2,
        unsigned int a3,
        _WORD *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  _WORD *v6; // rsi
  unsigned int v7; // r14d
  unsigned __int16 v8; // r12
  unsigned int j; // r15d
  unsigned int v10; // edi
  unsigned __int16 i; // bp
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int v14; // r15d
  __int64 v16; // [rsp+20h] [rbp-48h]

  v5 = 0;
  v6 = a4;
  v7 = a3;
  v8 = a2;
  j = a3;
  if ( a3 >= 2 )
    *a4 = 0;
  v10 = ((unsigned int)a2 + 15) >> 4;
  if ( v10 )
  {
    while ( 1 )
    {
      --v10;
      if ( v7 < 0x86 )
        break;
      for ( i = 0; i < 0x10u; ++i )
      {
        if ( !v8 )
          break;
        LODWORD(v16) = *(unsigned __int8 *)(a1 + i);
        _snwprintf_s(&v6[3 * i], 4uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%02x ", v16);
        if ( isprint(*(unsigned __int8 *)(a1 + i)) )
        {
          LODWORD(v16) = *(unsigned __int8 *)(a1 + i);
          _snwprintf_s(&v6[i + 48], 2uLL, 1uLL, L"%c", v16);
        }
        else
        {
          v6[i + 48] = 46;
        }
        --v8;
      }
      for ( j = a3; i < 0x10u; v6[v13 + 48] = 46 )
      {
        v12 = 3 * (unsigned int)i;
        v6[v12] = 63;
        v6[(unsigned int)(v12 + 1)] = 63;
        v6[(unsigned int)(v12 + 2)] = 32;
        v13 = i++;
      }
      a1 += 16LL;
      v7 -= 132;
      *((_DWORD *)v6 + 32) = 655373;
      v6[66] = 0;
      v6 += 66;
      if ( !v10 )
        goto LABEL_18;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 3028282LL);
    v5 = -2147483643;
  }
LABEL_18:
  v14 = j - v7;
  *a5 = v14;
  if ( v14 )
    *a5 = v14 + 2;
  return v5;
}
