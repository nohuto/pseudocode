/*
 * XREFs of sub_1800B5F70 @ 0x1800B5F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B56A0 @ 0x1800B56A0 (sub_1800B56A0.c)
 *     sub_1800B57C0 @ 0x1800B57C0 (sub_1800B57C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800B5F70(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 - 16;
  v2 = sub_1800B57C0(a1 - 16);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 139LL;
LABEL_6:
    sub_1800E45D0(
      retaddr,
      v5,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v2);
    return v3;
  }
  v2 = sub_1800B56A0(v1);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 142LL;
    goto LABEL_6;
  }
  return v3;
}
