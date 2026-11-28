/*
 * XREFs of PerfpDuplicateString @ 0x1800BEE40
 * Callers:
 *     PerfpCreateQueryItem @ 0x180075AE8 (PerfpCreateQueryItem.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     PerfpGetStringSize @ 0x1800BEEBC (PerfpGetStringSize.c)
 */

__int64 __fastcall PerfpDuplicateString(_QWORD *a1, const void *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // r8
  size_t v8; // rsi
  void *v9; // rax
  size_t Size; // [rsp+58h] [rbp+20h] BYREF

  result = PerfpGetStringSize(&Size, a2);
  if ( !(_DWORD)result )
  {
    v8 = (unsigned int)Size;
    v9 = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(v7 + 32))((unsigned int)Size, *(_QWORD *)(a3 + 48));
    *a1 = v9;
    if ( v9 )
    {
      memcpy_0(v9, a2, v8);
      return 0LL;
    }
    else
    {
      return 14LL;
    }
  }
  return result;
}
