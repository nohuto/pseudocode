/*
 * XREFs of sub_1804F4F34 @ 0x1804F4F34
 * Callers:
 *     sub_1804F59E4 @ 0x1804F59E4 (sub_1804F59E4.c)
 *     sub_1804F7784 @ 0x1804F7784 (sub_1804F7784.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1804F4F34(HSTRING string, wchar_t *Buffer, __int64 a3)
{
  BYTE *StringRawBuffer; // rdi
  UINT32 StringLen; // eax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 pbHash; // [rsp+40h] [rbp+18h] BYREF

  pbHash = a3;
  StringRawBuffer = (BYTE *)WindowsGetStringRawBuffer(string, 0LL);
  StringLen = WindowsGetStringLen(string);
  v7 = HashData(StringRawBuffer, 2 * StringLen + 2, (BYTE *)&pbHash, 4u);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 663;
LABEL_3:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v7);
    return v8;
  }
  v7 = sub_18005C208(Buffer, 16LL, L"%I32x", (unsigned int)pbHash);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 667;
    goto LABEL_3;
  }
  return 0LL;
}
