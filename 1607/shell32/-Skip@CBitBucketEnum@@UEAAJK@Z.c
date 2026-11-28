/*
 * XREFs of ?Skip@CBitBucketEnum@@UEAAJK@Z @ 0x180353A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucketEnum::Skip(CBitBucketEnum *this, int a2)
{
  int v2; // eax
  unsigned int v3; // r8d
  int *v4; // rdx
  int v5; // edx
  int *v6; // rdx

  v2 = 0;
  v3 = -2147467259;
  if ( *((_QWORD *)this + 3) )
  {
    *((_DWORD *)this + 8) += a2;
    v4 = (int *)*((_QWORD *)this + 3);
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    if ( *((_DWORD *)this + 8) < v5 )
    {
      return 0;
    }
    else
    {
      v6 = (int *)*((_QWORD *)this + 3);
      if ( v6 )
        v2 = *v6;
      *((_DWORD *)this + 8) = v2;
      return 1;
    }
  }
  return v3;
}
