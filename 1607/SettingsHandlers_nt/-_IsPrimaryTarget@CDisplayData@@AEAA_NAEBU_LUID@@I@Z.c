/*
 * XREFs of ?_IsPrimaryTarget@CDisplayData@@AEAA_NAEBU_LUID@@I@Z @ 0x1800DF414
 * Callers:
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800DC8B0 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 * Callees:
 *     ?_IsPathActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF21C (-_IsPathActive@CDisplayData@@AEAA_NH_N@Z.c)
 */

bool __fastcall CDisplayData::_IsPrimaryTarget(CDisplayData *this, const struct _LUID *a2, int a3)
{
  int v3; // r9d
  CDisplayData *v6; // r10
  int v7; // edx
  int v8; // edx
  __int64 v9; // r11
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // rax

  LOBYTE(v3) = 0;
  v6 = this;
  v7 = 0;
  if ( *((int *)this + 6) > 0 )
  {
    while ( 1 )
    {
      if ( (unsigned __int8)CDisplayData::_IsPathActive(v6, v7, 0) )
      {
        v10 = *((_QWORD *)v6 + 7);
        if ( *(_QWORD *)(v10 + 72LL * v8 + 20) == *a2 && *(_WORD *)(v9 + v10 + 14) != 0xFFFF )
        {
          v11 = *((_QWORD *)v6 + 8);
          v12 = (unsigned __int64)*(unsigned __int16 *)(v9 + v10 + 14) << 6;
          if ( *(_DWORD *)(v12 + v11 + 28) == v3 && *(_DWORD *)(v12 + v11 + 32) == v3 )
            break;
        }
      }
      v7 = v8 + 1;
      if ( v7 >= *((_DWORD *)v6 + 6) )
        return v3;
    }
    LOBYTE(v3) = *(_DWORD *)(v10 + 72LL * v8 + 28) == a3;
  }
  return v3;
}
