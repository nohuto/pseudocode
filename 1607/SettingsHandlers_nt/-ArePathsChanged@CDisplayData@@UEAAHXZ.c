/*
 * XREFs of ?ArePathsChanged@CDisplayData@@UEAAHXZ @ 0x1800D86C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_IsPathActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF21C (-_IsPathActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_PathSourcesAreSame@CDisplayData@@AEAA_NHH_N@Z @ 0x1800DFD3C (-_PathSourcesAreSame@CDisplayData@@AEAA_NHH_N@Z.c)
 *     DPA_GetPtr @ 0x180290B90 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::ArePathsChanged(CDisplayData *this)
{
  unsigned int v1; // esi
  int i; // r15d
  _DWORD *v4; // rax
  int v5; // eax
  PVOID Ptr; // rdi
  int v7; // ebx
  int v8; // edi
  int v9; // edx
  int v10; // edx
  char IsPathActive; // al
  int v12; // edx
  char v13; // r9
  int v14; // r15d
  int v15; // r12d
  int v16; // edx
  bool v17; // bl

  v1 = 0;
  if ( !*((_BYTE *)this + 19) )
  {
    v8 = *((_DWORD *)this + 6);
    v9 = 0;
    if ( v8 <= 0 )
    {
LABEL_12:
      v14 = 0;
      if ( v8 <= 0 )
        return v1;
LABEL_13:
      v15 = 0;
      while ( 1 )
      {
        if ( v14 != v15 && CDisplayData::_IsPathActive(this, v14, 1) )
        {
          v17 = CDisplayData::_PathSourcesAreSame(this, v16, v15, 1);
          if ( v17 != CDisplayData::_PathSourcesAreSame(this, v14, v15, 0) )
            break;
        }
        if ( ++v15 >= v8 )
        {
          if ( ++v14 < v8 )
            goto LABEL_13;
          return v1;
        }
      }
    }
    else
    {
      while ( 1 )
      {
        CDisplayData::_IsPathActive(this, v9, 1);
        IsPathActive = CDisplayData::_IsPathActive(this, v10, 0);
        if ( v13 != IsPathActive )
          break;
        v9 = v12 + 1;
        if ( v9 >= v8 )
          goto LABEL_12;
      }
    }
    return 1;
  }
  for ( i = 0; ; ++i )
  {
    v4 = (_DWORD *)*((_QWORD *)this + 19);
    v5 = v4 ? *v4 : 0;
    if ( i >= v5 )
      break;
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 19), i);
    v7 = (*(__int64 (__fastcall **)(PVOID, __int64))(*(_QWORD *)Ptr + 80LL))(Ptr, 1LL);
    if ( (*(unsigned int (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 80LL))(Ptr, 0LL) != v7 )
      return 1;
  }
  return v1;
}
