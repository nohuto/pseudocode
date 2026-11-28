/*
 * XREFs of ??$SkipContainer@V?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@bond@@YAXAEBV?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1800DB8DC
 * Callers:
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBVRuntimeSchema@0@@Z @ 0x1800DB114 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@V.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1800DA5E0 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBVRuntimeSchema@0@@Z @ 0x1800DB114 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@V.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800E6644 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

__int64 __fastcall bond::SkipContainer<bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // r9
  int v4; // ebx
  __int64 result; // rax
  __int64 v6; // rcx
  int v7; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_WORD *)(a2 + 40) == 1 )
  {
    v3 = *(unsigned int *)(a2 + 32);
    if ( (unsigned int)(*(_DWORD *)(a2 + 24) - v3) < 4 )
      bond::InputBuffer::EofException((bond::InputBuffer *)a2, 4u);
    v4 = *(_DWORD *)(v3 + *(_QWORD *)(a2 + 16));
    result = (unsigned int)(v3 + 4);
    *(_DWORD *)(a2 + 32) = result;
  }
  else
  {
    result = bond::InputBuffer::ReadVariableUnsigned<unsigned int>((bond::InputBuffer *)a2, &v7);
    v4 = v7;
  }
  for ( ; v4; --v4 )
  {
    v6 = *(_QWORD *)a1;
    *(_BYTE *)(a1 + 40) = 0;
    result = bond::Skip<bond::SimpleProtocolReader<bond::InputBuffer>>(v6, (const struct bond::RuntimeSchema *)(a1 + 8));
  }
  return result;
}
