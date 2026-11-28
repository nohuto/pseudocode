/*
 * XREFs of ?JsonPushBackSid@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBU_SID@@@Z @ 0x1800531C4
 * Callers:
 *     ?AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x180050320 (-AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall JsonPushBackSid(void **a1, __int64 a2, char **a3, PSID Sid)
{
  unsigned int v7; // edi
  HLOCAL v8; // rbx
  __int64 v9; // rax
  HLOCAL hMem[3]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v12; // [rsp+58h] [rbp-20h] BYREF

  hMem[1] = (HLOCAL)-2LL;
  v7 = 0;
  if ( ConvertSidToStringSidW(Sid, (LPWSTR *)hMem) )
  {
    v8 = hMem[0];
    hMem[2] = hMem[0];
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)hMem[0] + v9) );
    JsonBuilder::AddValue(a1, &v12, 0, a2, a3, 0xF5u, 2 * v9, (char *)hMem[0]);
    LocalFree(v8);
  }
  else
  {
    return GetLastError();
  }
  return v7;
}
