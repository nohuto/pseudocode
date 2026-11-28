/*
 * XREFs of ?IsStereoAvailable@CDisplayData@@UEAAHXZ @ 0x1800DAA50
 * Callers:
 *     <none>
 * Callees:
 *     ?_ViewSupportsStereo@CDisplayData@@AEAA_NH@Z @ 0x1800E0834 (-_ViewSupportsStereo@CDisplayData@@AEAA_NH@Z.c)
 */

__int64 __fastcall CDisplayData::IsStereoAvailable(CDisplayData *this)
{
  unsigned int v1; // ebx
  bool v3; // al
  int v4; // esi

  v1 = 0;
  if ( !*((_BYTE *)this + 19) && !*((_DWORD *)this + 34) )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      if ( v4 >= *((_DWORD *)this + 25) )
        break;
      v3 = CDisplayData::_ViewSupportsStereo(this, v4++);
    }
    while ( !v3 );
    *((_DWORD *)this + 34) = 2 - v3;
  }
  LOBYTE(v1) = *((_DWORD *)this + 34) == 1;
  return v1;
}
