/*
 * XREFs of ??$Read@C@InputBuffer@bond@@QEAAXAEAC@Z @ 0x18024FC94
 * Callers:
 *     ??$Deserialize@H@?$value@CAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1802484FC (--$Deserialize@H@-$value@CAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18026B870 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

__int64 __fastcall bond::InputBuffer::Read<signed char>(__int64 a1, _BYTE *a2)
{
  __int64 v2; // r9
  char v4; // cl
  __int64 result; // rax

  v2 = *(unsigned int *)(a1 + 32);
  if ( *(_DWORD *)(a1 + 24) == (_DWORD)v2 )
    bond::InputBuffer::EofException((bond::InputBuffer *)a1, 1u);
  v4 = *(_BYTE *)(v2 + *(_QWORD *)(a1 + 16));
  result = (unsigned int)(v2 + 1);
  *(_DWORD *)(a1 + 32) = result;
  *a2 = v4;
  return result;
}
