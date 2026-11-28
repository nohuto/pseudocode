/*
 * XREFs of ?get_ShowWebViewBarricade@CFolder@@UEAAJPEAF@Z @ 0x180539050
 * Callers:
 *     ?get_HaveToShowWebViewBarricade@CFolder@@UEAAJPEAF@Z @ 0x180538E90 (-get_HaveToShowWebViewBarricade@CFolder@@UEAAJPEAF@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::get_ShowWebViewBarricade(CFolder *this, __int16 *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 6) )
    return 2147942405LL;
  *a2 = 0;
  return result;
}
