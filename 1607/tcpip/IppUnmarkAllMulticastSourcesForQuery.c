/*
 * XREFs of IppUnmarkAllMulticastSourcesForQuery @ 0x1C016DC08
 * Callers:
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0020220 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUnmarkAllMulticastSourcesForQuery(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 *v3; // rcx
  __int64 *v4; // rsi
  __int64 *v5; // rdx
  __int64 **v6; // rax

  v1 = (__int64 *)(a1 + 104);
  v3 = *(__int64 **)(a1 + 104);
  if ( v3 != v1 )
  {
    do
    {
      v4 = (__int64 *)*v3;
      if ( *((_BYTE *)v3 + 28) == 1 )
      {
        *((_BYTE *)v3 + 28) = 0;
        --*(_DWORD *)(a1 + 132);
      }
      if ( !*((_DWORD *)v3 + 4) && !*((_DWORD *)v3 + 5) && !*((_DWORD *)v3 + 6) && !*((_BYTE *)v3 + 28) )
      {
        v5 = (__int64 *)*v3;
        v6 = (__int64 **)v3[1];
        if ( *(__int64 **)(*v3 + 8) != v3 || *v6 != v3 )
          __fastfail(3u);
        *v6 = v5;
        v5[1] = (__int64)v6;
        ExFreePoolWithTag(v3, 0);
      }
      v3 = v4;
    }
    while ( v4 != v1 );
  }
}
