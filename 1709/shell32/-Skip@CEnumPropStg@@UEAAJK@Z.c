/*
 * XREFs of ?Skip@CEnumPropStg@@UEAAJK@Z @ 0x18033EAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CEnumPropStg::Skip(CEnumPropStg *this, unsigned int a2)
{
  int v2; // r9d
  unsigned int v3; // r10d

  v2 = *((_DWORD *)this + 7);
  v3 = *((_DWORD *)this + 8);
  if ( v2 + a2 < v3 )
    v3 = v2 + a2;
  *((_DWORD *)this + 7) = v3;
  return v3 - v2 < a2;
}
