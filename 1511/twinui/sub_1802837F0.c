/*
 * XREFs of sub_1802837F0 @ 0x1802837F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180135F14 @ 0x180135F14 (sub_180135F14.c)
 */

__int64 __fastcall sub_1802837F0(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_180135F14(*(_QWORD *)(a1 + 40));
  v2 = v1;
  if ( v1 >= 0 )
    return 0;
  else
    sub_1800E45D0(
      (int)retaddr,
      94,
      (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      v1);
  return v2;
}
