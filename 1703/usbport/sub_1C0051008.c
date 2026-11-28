/*
 * XREFs of sub_1C0051008 @ 0x1C0051008
 * Callers:
 *     sub_1C0006F80 @ 0x1C0006F80 (sub_1C0006F80.c)
 *     sub_1C00070C0 @ 0x1C00070C0 (sub_1C00070C0.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

int __fastcall sub_1C0051008(PUNICODE_STRING Destination, ULONG Value)
{
  int result; // eax
  USHORT v4; // bx
  unsigned int v5; // esi
  __int64 *PoolWithTag; // rax
  __int64 *v7; // rdi
  __int128 v8; // xmm1
  UNICODE_STRING Source; // [rsp+20h] [rbp-78h] BYREF
  __int128 v10; // [rsp+30h] [rbp-68h]
  __int128 v11; // [rsp+40h] [rbp-58h]
  __int64 v12; // [rsp+50h] [rbp-48h] BYREF

  Source.Buffer = (PWCH)&v12;
  v10 = xmmword_1C0043DE8;
  *(_DWORD *)&Source.Length = 0x200000;
  v11 = xmmword_1C0043DF8;
  result = RtlIntegerToUnicodeString(Value, 0xAu, &Source);
  if ( result >= 0 )
  {
    v4 = Source.Length + 32;
    if ( Source.Length == 0xFFE0 )
      return -1073741670;
    v5 = (unsigned __int16)(Source.Length + 32);
    PoolWithTag = (__int64 *)ExAllocatePoolWithTag(PagedPool, (unsigned __int16)(Source.Length + 32), 0x70627375u);
    v7 = PoolWithTag;
    if ( !PoolWithTag )
    {
      return -1073741670;
    }
    else
    {
      sub_1C0023700(PoolWithTag, 0LL, v5);
      v8 = v11;
      *(_OWORD *)v7 = v10;
      *((_OWORD *)v7 + 1) = v8;
      RtlInitUnicodeString(Destination, (PCWSTR)v7);
      Destination->MaximumLength = v4;
      return RtlAppendUnicodeStringToString(Destination, &Source);
    }
  }
  return result;
}
