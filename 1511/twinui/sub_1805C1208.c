/*
 * XREFs of sub_1805C1208 @ 0x1805C1208
 * Callers:
 *     sub_1805BDEEC @ 0x1805BDEEC (sub_1805BDEEC.c)
 *     sub_1805C0910 @ 0x1805C0910 (sub_1805C0910.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C1208(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v4; // rax
  __int64 v6; // [rsp+8h] [rbp+8h]

  v3 = *(_DWORD *)(a1 + 24) == 1;
  v4 = *(_QWORD *)(a3 + 76);
  *(_QWORD *)a2 = v4;
  if ( v3 )
  {
    LODWORD(v6) = v4;
    HIDWORD(v6) = *(_DWORD *)(a1 + 496) - HIDWORD(*(_QWORD *)(a3 + 84)) - *(_DWORD *)(a2 + 4);
    *(_QWORD *)a2 = v6;
  }
  return a2;
}
