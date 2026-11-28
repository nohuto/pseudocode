/*
 * XREFs of ?get_HaveToShowWebViewBarricade@CFolder@@UEAAJPEAF@Z @ 0x18048CE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::get_HaveToShowWebViewBarricade(CFolder *this, __int16 *a2)
{
  int v2; // r8d

  v2 = *((_DWORD *)this + 6);
  if ( !v2 )
    *a2 = 0;
  return v2 != 0 ? 0x80070005 : 0;
}
