/*
 * XREFs of ?Skip@CFSItemResourcesEnum@@UEAAJK@Z @ 0x1804568D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSItemResourcesEnum::Skip(CFSItemResourcesEnum *this, int a2)
{
  int v2; // eax
  unsigned int *v3; // rdx
  unsigned int v4; // edx
  int *v5; // rdx

  *((_DWORD *)this + 6) += a2;
  v2 = 0;
  v3 = (unsigned int *)*((_QWORD *)this + 2);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( *((_DWORD *)this + 6) > v4 )
  {
    v5 = (int *)*((_QWORD *)this + 2);
    if ( v5 )
      v2 = *v5;
    *((_DWORD *)this + 6) = v2;
  }
  return 0LL;
}
