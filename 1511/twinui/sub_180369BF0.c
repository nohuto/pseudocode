/*
 * XREFs of sub_180369BF0 @ 0x180369BF0
 * Callers:
 *     sub_180375580 @ 0x180375580 (sub_180375580.c)
 * Callees:
 *     sub_1802F44A0 @ 0x1802F44A0 (sub_1802F44A0.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_180373840 @ 0x180373840 (sub_180373840.c)
 */

__int64 __fastcall sub_180369BF0(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // rbx
  int v6; // esi
  __int64 v7; // rdx
  int v8; // edi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0;
  v4 = a3;
  v6 = a2;
  v8 = sub_180370058(a1 - 176, a2, &v12);
  if ( v8 >= 0 )
  {
    v9 = sub_180373840(*(unsigned int *)(v12 + 4 * v4 + 552), v7);
    *a4 = v9;
    if ( (qword_18075F640 & 8) != 0 )
      sub_1802F44A0(v10, &stru_1806594E0, v6, v4, v9);
  }
  return (unsigned int)v8;
}
