/*
 * XREFs of ??$Read@F@InputBuffer@bond@@QEAAXAEAF@Z @ 0x1803B0398
 * Callers:
 *     ??$Deserialize@H@?$value@FAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1803ABED8 (--$Deserialize@H@-$value@FAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1803C5438 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

__int64 __fastcall bond::InputBuffer::Read<short>(__int64 a1, _WORD *a2)
{
  __int64 v2; // r9
  __int16 v4; // cx
  __int64 result; // rax

  v2 = *(unsigned int *)(a1 + 32);
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - v2) < 2 )
    bond::InputBuffer::EofException((bond::InputBuffer *)a1, 2u);
  v4 = *(_WORD *)(v2 + *(_QWORD *)(a1 + 16));
  result = (unsigned int)(v2 + 2);
  *(_DWORD *)(a1 + 32) = result;
  *a2 = v4;
  return result;
}
