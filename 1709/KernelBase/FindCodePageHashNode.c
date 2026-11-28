/*
 * XREFs of FindCodePageHashNode @ 0x180030538
 * Callers:
 *     GetCPHashNode @ 0x180030D30 (GetCPHashNode.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     IsCPHashNodeLoaded @ 0x180066BB0 (IsCPHashNodeLoaded.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindCodePageHashNode(unsigned int a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // rax

  v3 = *((_QWORD *)TblPtrs + a1 % 0xC5);
  *(_QWORD *)a2 = v3;
  if ( v3 )
  {
    do
    {
      if ( **(_DWORD **)a2 == a1 )
        break;
      v5 = *(_QWORD *)(*(_QWORD *)a2 + 72LL);
      *(_QWORD *)a2 = v5;
    }
    while ( v5 );
  }
  return 0LL;
}
