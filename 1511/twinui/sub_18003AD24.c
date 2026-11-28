/*
 * XREFs of sub_18003AD24 @ 0x18003AD24
 * Callers:
 *     sub_18003AC80 @ 0x18003AC80 (sub_18003AC80.c)
 *     sub_1804E42B0 @ 0x1804E42B0 (sub_1804E42B0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18003AD24(__int64 a1)
{
  bool v1; // zf
  __int64 (__fastcall **v2)(); // rax
  __int64 v3; // rbx

  v1 = *(_BYTE *)(a1 + 16) == 0;
  v2 = off_1805F17E0;
  *(_QWORD *)a1 = off_1805F17E0;
  if ( !v1 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    LODWORD(v2) = EventUnregister(*(_QWORD *)(v3 + 32));
    *(_QWORD *)(v3 + 32) = 0LL;
    *(_DWORD *)v3 = 0;
  }
  return (int)v2;
}
