/*
 * XREFs of ?_IsTargetActive@CDisplayData@@AEAA_NAEBU_LUID@@I@Z @ 0x1800DA130
 * Callers:
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D4390 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 *     ?_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D78BC (-_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 * Callees:
 *     ?_IsPathActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800D9E6C (-_IsPathActive@CDisplayData@@AEAA_NH_N@Z.c)
 */

char __fastcall CDisplayData::_IsTargetActive(CDisplayData *this, const struct _LUID *a2, int a3)
{
  char v3; // r9
  CDisplayData *v6; // r11
  int v7; // edx
  int v8; // edx
  __int64 v9; // r10
  __int64 v10; // r8

  v3 = 0;
  v6 = this;
  v7 = 0;
  if ( *((int *)this + 6) > 0 )
  {
    while ( 1 )
    {
      if ( (unsigned __int8)CDisplayData::_IsPathActive(v6, v7, 0) )
      {
        v10 = *((_QWORD *)v6 + 7);
        if ( *(_QWORD *)(v10 + 72LL * v8 + 20) == *a2 && *(_DWORD *)(v9 + v10 + 28) == a3 )
          break;
      }
      v7 = v8 + 1;
      if ( v7 >= *((_DWORD *)v6 + 6) )
        return v3;
    }
    return 1;
  }
  return v3;
}
