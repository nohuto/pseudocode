/*
 * XREFs of ?Skip@CFSItemResourcesEnum@@UEAAJK@Z @ 0x1803C9480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSItemResourcesEnum::Skip(CFSItemResourcesEnum *this, int a2)
{
  unsigned int v2; // eax
  unsigned int *v3; // rdx
  unsigned int v4; // r8d

  *((_DWORD *)this + 6) += a2;
  v2 = 0;
  v3 = (unsigned int *)*((_QWORD *)this + 2);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( *((_DWORD *)this + 6) > v4 )
  {
    if ( v3 )
      v2 = *v3;
    *((_DWORD *)this + 6) = v2;
  }
  return 0LL;
}
