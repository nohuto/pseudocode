/*
 * XREFs of sub_180548FC8 @ 0x180548FC8
 * Callers:
 *     sub_1804DF0A0 @ 0x1804DF0A0 (sub_1804DF0A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180548FC8(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+44h] [rbp+Ch]
  DWORD v5; // [rsp+48h] [rbp+10h] BYREF

  v4 = HIDWORD(a1);
  v3 = 0;
  v5 = 4;
  v1 = 1;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"Start_TrackShareContractHistory",
          24,
          0LL,
          &v3,
          &v5) )
    return v3 != 0;
  return v1;
}
