/*
 * XREFs of ?Skip@CEnumSetStg@@UEAAJK@Z @ 0x18033EAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CEnumSetStg::Skip(CEnumSetStg *this, int a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // eax

  v2 = a2 + *((_DWORD *)this + 3);
  v3 = v2;
  if ( v2 > *((_DWORD *)this + 4) )
    v3 = *((_DWORD *)this + 4);
  *((_DWORD *)this + 3) = v3;
  return v2 > *((_DWORD *)this + 4);
}
