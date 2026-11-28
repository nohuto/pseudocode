/*
 * XREFs of sub_1800204E0 @ 0x1800204E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800206FC @ 0x1800206FC (sub_1800206FC.c)
 */

__int64 __fastcall sub_1800204E0(__int64 a1, int a2)
{
  int v2; // edx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]

  if ( a2 == -2147467263 )
    v2 = 1;
  else
    v2 = a2 != 0 ? 2 : 0;
  v7 = v2;
  v3 = a1 - 24;
  v4 = *(_QWORD *)(a1 + 32);
  v6 = v3;
  return sub_1800206FC(v4, &v6);
}
