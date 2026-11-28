/*
 * XREFs of sub_180556450 @ 0x180556450
 * Callers:
 *     sub_180554E1C @ 0x180554E1C (sub_180554E1C.c)
 *     sub_1805558F4 @ 0x1805558F4 (sub_1805558F4.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180556450(__int64 a1)
{
  PCWSTR StringRawBuffer; // rax
  int v3; // edx

  if ( *(_QWORD *)(a1 + 24) )
    return 1;
  if ( WindowsIsStringEmpty(*(HSTRING *)(a1 + 56)) )
    return sub_180556368(a1);
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 56), 0LL);
  v3 = *(unsigned __int16 *)StringRawBuffer - 42;
  if ( *StringRawBuffer == 42 )
    v3 = *((unsigned __int16 *)StringRawBuffer + 1);
  if ( v3 )
    return 1;
  else
    return sub_180556368(a1);
}
