/*
 * XREFs of sub_1803DBAD0 @ 0x1803DBAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B05D4 @ 0x1800B05D4 (sub_1800B05D4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1803DBAD0(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // r9
  const WCHAR *v3; // rdx
  __int64 v4; // r8
  __int64 *v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a2;
  v3 = (const WCHAR *)a1[4];
  v4 = *(_QWORD *)(a1[1] + 168LL);
  if ( v3 )
    v3 = *(const WCHAR **)v3;
  v5 = (__int64 *)a1[2];
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0LL;
  v7 = sub_1800B05D4(v6, v3, v4, v2, 0, 0LL);
  v8 = v7;
  if ( v7 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      595,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v7);
  return v8;
}
