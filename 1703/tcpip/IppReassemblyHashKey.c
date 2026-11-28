/*
 * XREFs of IppReassemblyHashKey @ 0x1C01765A8
 * Callers:
 *     IppCreateReassembly @ 0x1C0175474 (IppCreateReassembly.c)
 *     IppGroupFragments @ 0x1C01759AC (IppGroupFragments.c)
 *     Ipv6pFragmentLookup @ 0x1C018B044 (Ipv6pFragmentLookup.c)
 * Callees:
 *     <none>
 */

int __fastcall IppReassemblyHashKey(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // eax
  int v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v3 = *(_QWORD *)(a1 + 40);
  if ( (int *)v3 == &Ipv4Global )
  {
    v5 = 12LL;
    v6 = 16LL;
  }
  else
  {
    v5 = 8LL;
    v6 = 24LL;
  }
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL);
  v8 = RtlCompute37Hash((unsigned int)g_37HashSeed, v5 + a3, *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL));
  v9 = RtlCompute37Hash(v8, v6 + a3, v7);
  return RtlCompute37Hash(v9, &v11, 4LL) | 0x80000000;
}
