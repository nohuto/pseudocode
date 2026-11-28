/*
 * XREFs of ?memfree@?$SimpleArray@I$0EA@@detail@bond@@AEAAXXZ @ 0x1800CFB5C
 * Callers:
 *     ??1?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ @ 0x1800C9820 (--1-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$SimpleArray@I$0EA@@detail@bond@@QEAA@XZ @ 0x1800C98F8 (--1-$SimpleArray@I$0EA@@detail@bond@@QEAA@XZ.c)
 *     ?grow@?$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z @ 0x1800CFAE4 (-grow@-$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall bond::detail::SimpleArray<unsigned int,64>::memfree(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 264) != a1 + 8 )
    operator delete[](*(void **)(a1 + 264));
}
