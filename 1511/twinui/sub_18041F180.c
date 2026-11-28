/*
 * XREFs of sub_18041F180 @ 0x18041F180
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180409F1C @ 0x180409F1C (sub_180409F1C.c)
 *     sub_18041BD8C @ 0x18041BD8C (sub_18041BD8C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041F180(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v3 = 0LL;
  **(_DWORD **)(v1 + 16) = sub_180409F1C((__int64 *)(a1 + 16), &v3);
  if ( **(int **)(v1 + 16) >= 0 )
    **(_DWORD **)(v1 + 16) = sub_18041BD8C(*(_QWORD *)(v1 + 8), v3);
  return sub_180008184(&v3);
}
