/*
 * XREFs of sub_18036ED88 @ 0x18036ED88
 * Callers:
 *     sub_18036ED58 @ 0x18036ED58 (sub_18036ED58.c)
 *     sub_18036F8AC @ 0x18036F8AC (sub_18036F8AC.c)
 * Callees:
 *     sub_18036C250 @ 0x18036C250 (sub_18036C250.c)
 *     sub_1805B7F10 @ 0x1805B7F10 (sub_1805B7F10.c)
 */

int __fastcall sub_18036ED88(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  void *v4; // rcx
  int result; // eax
  const void *v6; // rcx
  void *v7; // rcx

  sub_18036C250((__int64)a1, 0);
  v4 = (void *)a1[7];
  if ( v4 )
  {
    operator delete[](v4);
    a1[7] = 0LL;
  }
  result = sub_1805B7F10(a1 + 3, v2, v3);
  v6 = (const void *)a1[14];
  if ( v6 )
  {
    result = UnmapViewOfFile(v6);
    a1[14] = 0LL;
  }
  v7 = (void *)a1[11];
  if ( v7 )
  {
    result = CloseHandle(v7);
    a1[11] = 0LL;
  }
  return result;
}
