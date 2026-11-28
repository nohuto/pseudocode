/*
 * XREFs of Ipv6pReceiveFragmentList @ 0x1C019D900
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pReceiveFragment @ 0x1C019CD14 (Ipv6pReceiveFragment.c)
 */

void __fastcall Ipv6pReceiveFragmentList(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = *(_QWORD *)(v1 + 8);
      if ( v2
        && *(int *)(v2 + 140) >= 0
        && *((_BYTE *)&unk_1C01E9460 + 64 * (unsigned __int64)*(unsigned int *)(v1 + 44)) )
      {
        if ( *(_DWORD *)(v1 + 44) != 44 )
          return;
        Ipv6pReceiveFragment(v1);
      }
      v1 = *(_QWORD *)v1;
    }
    while ( v1 );
  }
}
