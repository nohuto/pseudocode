/*
 * XREFs of FlIfDeleteCompartment @ 0x1C01A0178
 * Callers:
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C0007E0C (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01A0D70 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlIfDeleteCompartment(unsigned int a1)
{
  PVOID *v1; // rax
  unsigned int v2; // ebx

  if ( a1 < 2 )
    return 3221225485LL;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v1 = (PVOID *)qword_1C01F2648;
  if ( qword_1C01F2648 == &qword_1C01F2648 )
  {
LABEL_7:
    v2 = NsiSetAllParameters(1LL, 3LL, &NPI_MS_NDIS_MODULEID);
  }
  else
  {
    while ( *((_DWORD *)v1 + 11) != a1 || !v1[73] && !v1[72] )
    {
      v1 = (PVOID *)*v1;
      if ( v1 == &qword_1C01F2648 )
        goto LABEL_7;
    }
    v2 = -1073740024;
  }
  ExReleaseResourceLite(&Resource);
  return v2;
}
