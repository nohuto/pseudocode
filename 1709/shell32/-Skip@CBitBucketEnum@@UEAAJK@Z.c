/*
 * XREFs of ?Skip@CBitBucketEnum@@UEAAJK@Z @ 0x1802BAC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucketEnum::Skip(CBitBucketEnum *this, int a2)
{
  _DWORD *v2; // r9
  unsigned int v3; // r8d

  v2 = (_DWORD *)*((_QWORD *)this + 3);
  v3 = -2147467259;
  if ( v2 )
  {
    *((_DWORD *)this + 8) += a2;
    if ( *((_DWORD *)this + 8) < *v2 )
    {
      return 0;
    }
    else
    {
      *((_DWORD *)this + 8) = *v2;
      return 1;
    }
  }
  return v3;
}
