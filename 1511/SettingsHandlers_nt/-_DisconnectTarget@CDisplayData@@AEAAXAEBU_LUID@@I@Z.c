/*
 * XREFs of ?_DisconnectTarget@CDisplayData@@AEAAXAEBU_LUID@@I@Z @ 0x1800D89C0
 * Callers:
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7574 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 * Callees:
 *     ?_IsPathActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800D9E6C (-_IsPathActive@CDisplayData@@AEAA_NH_N@Z.c)
 */

void __fastcall CDisplayData::_DisconnectTarget(CDisplayData *this, const struct _LUID *a2)
{
  int v3; // edx
  CDisplayData *v4; // r9
  int v5; // edx
  __int64 v6; // r10
  int v7; // r11d
  __int64 v8; // r8

  v3 = 0;
  v4 = this;
  if ( *((int *)this + 6) > 0 )
  {
    while ( 1 )
    {
      if ( CDisplayData::_IsPathActive(v4, v3, 0) )
      {
        v8 = *((_QWORD *)v4 + 7);
        if ( *a2 == *(_QWORD *)(v8 + 72LL * v5 + 20) && *(_DWORD *)(v6 + v8 + 28) == v7 )
          break;
      }
      v3 = v5 + 1;
      if ( v3 >= *((_DWORD *)v4 + 6) )
        return;
    }
    *(_DWORD *)(v8 + 72LL * v5 + 68) &= ~1u;
    *((_BYTE *)v4 + 20) = 0;
  }
}
