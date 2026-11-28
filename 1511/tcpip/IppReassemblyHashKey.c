/*
 * XREFs of IppReassemblyHashKey @ 0x1C0164414
 * Callers:
 *     IppCreateReassembly @ 0x1C0163278 (IppCreateReassembly.c)
 *     IppGroupFragments @ 0x1C0163784 (IppGroupFragments.c)
 *     Ipv6pFragmentLookup @ 0x1C0175F7C (Ipv6pFragmentLookup.c)
 * Callees:
 *     <none>
 */

int __fastcall IppReassemblyHashKey(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  unsigned int v6; // ebx
  unsigned int v7; // eax
  unsigned int v8; // eax
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v3 = *(_QWORD *)(a1 + 120);
  if ( (int *)v3 == &Ipv4Global )
  {
    v4 = a3 + 12;
    v5 = a3 + 16;
  }
  else
  {
    v4 = a3 + 8;
    v5 = a3 + 24;
  }
  v6 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL);
  v7 = RtlCompute37Hash((unsigned int)g_37HashSeed, v4, *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL));
  v8 = RtlCompute37Hash(v7, v5, v6);
  return RtlCompute37Hash(v8, &v10, 4LL) | 0x80000000;
}
