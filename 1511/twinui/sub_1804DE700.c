/*
 * XREFs of sub_1804DE700 @ 0x1804DE700
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804DD0E0 @ 0x1804DD0E0 (sub_1804DD0E0.c)
 *     sub_1804DD1FC @ 0x1804DD1FC (sub_1804DD1FC.c)
 */

char __fastcall sub_1804DE700(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  PCWSTR StringRawBuffer; // rax
  char v6; // bl
  char v8; // [rsp+30h] [rbp+8h] BYREF
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  string = 0LL;
  v8 = 0;
  WindowsDeleteString(0LL);
  v4 = *(_QWORD *)(a1 + 8);
  string = 0LL;
  if ( (int)sub_1804DD1FC(v4, &string) >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    sub_1804DD0E0(*(_QWORD *)(a1 + 8), v2, (__int64)StringRawBuffer, (__int64)&v8);
  }
  v6 = v8;
  WindowsDeleteString(string);
  return v6;
}
