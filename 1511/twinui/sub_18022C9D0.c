/*
 * XREFs of sub_18022C9D0 @ 0x18022C9D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18014B6A8 @ 0x18014B6A8 (sub_18014B6A8.c)
 */

__int64 __fastcall sub_18022C9D0(__int64 a1, __int64 a2, int a3)
{
  bool v5; // zf
  __int64 (__fastcall ***v6)(); // rax

  v5 = sub_18014B6A8(a3) == 0;
  *(_DWORD *)a2 = a3;
  v6 = &off_18075B098;
  if ( v5 )
    v6 = off_18075B088;
  *(_QWORD *)(a2 + 8) = v6;
  return a2;
}
