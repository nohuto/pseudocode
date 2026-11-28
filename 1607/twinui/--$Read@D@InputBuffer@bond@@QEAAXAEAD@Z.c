/*
 * XREFs of ??$Read@D@InputBuffer@bond@@QEAAXAEAD@Z @ 0x1803B0224
 * Callers:
 *     ?GetNextChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x1803C6E30 (-GetNextChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 *     ?PeekChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z @ 0x1803C7E14 (-PeekChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_NAEAD@Z.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1803C5438 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

__int64 __fastcall bond::InputBuffer::Read<char>(__int64 a1, _BYTE *a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 24) == *(_DWORD *)(a1 + 32) )
    bond::InputBuffer::EofException((bond::InputBuffer *)a1, 1u);
  result = *(_QWORD *)(a1 + 16);
  *a2 = *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 32))++ + result);
  return result;
}
