/*
 * XREFs of ?_GetNewCloneId@CDisplayData@@AEAAHXZ @ 0x1800D928C
 * Callers:
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7574 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ConnectPaths@CDisplayData@@AEAAXAEBU_LUID@@IPEBIHPEAHH_N@Z @ 0x1800D886C (-_ConnectPaths@CDisplayData@@AEAAXAEBU_LUID@@IPEBIHPEAHH_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayData::_GetNewCloneId(CDisplayData *this)
{
  unsigned int i; // edx
  __int64 v3; // r8
  _DWORD *j; // rcx
  int v5; // eax

  for ( i = 0; ; ++i )
  {
    v3 = 0LL;
    if ( *((int *)this + 6) <= 0 )
      break;
    for ( j = (_DWORD *)(*((_QWORD *)this + 7) + 12LL); ; j += 18 )
    {
      v5 = (unsigned __int16)*j;
      if ( v5 != 0xFFFF && v5 == i )
        break;
      if ( ++v3 >= *((int *)this + 6) )
        return i;
    }
  }
  return i;
}
