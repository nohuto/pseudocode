/*
 * XREFs of ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800DA9B8
 * Callers:
 *     ?GetPrimaryViewIndex@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BD560 (-GetPrimaryViewIndex@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?IsPrimaryView@CDisplayDataSingleton@@UEAA_NH@Z @ 0x1800C0400 (-IsPrimaryView@CDisplayDataSingleton@@UEAA_NH@Z.c)
 *     ?ApplyDpiChange@CDisplayData@@QEAAJHJ@Z @ 0x1800D8558 (-ApplyDpiChange@CDisplayData@@QEAAJHJ@Z.c)
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D9830 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 *     ?_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800DE47C (-_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF56C (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z @ 0x1800DFD10 (-_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z.c)
 *     DPA_GetPtr @ 0x180290B90 (DPA_GetPtr.c)
 */

bool __fastcall CDisplayData::IsPrimaryView(HDPA *this, int a2)
{
  PVOID Ptr; // rax
  bool result; // al
  bool v6; // r8
  bool v7; // r9
  unsigned int v8; // ecx
  unsigned __int64 v9; // rax

  if ( *((_BYTE *)this + 19) )
  {
    Ptr = g_pfn_DPA_GetPtr(this[19], a2);
    return (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 136LL))(Ptr) != 0;
  }
  else
  {
    result = CDisplayData::_IsViewActive((CDisplayData *)this, a2, 0);
    if ( result )
    {
      v8 = *((unsigned __int16 *)&CDisplayData::_PathFromViewIndex((CDisplayData *)this, a2, v6, v7)->sourceInfo.1 + 1);
      result = 0;
      if ( v8 != 0xFFFF )
      {
        v9 = (unsigned __int64)this[8] + 64 * (unsigned __int64)v8;
        if ( v9 )
        {
          if ( !*(_DWORD *)(v9 + 28) && !*(_DWORD *)(v9 + 32) )
            return 1;
        }
      }
    }
  }
  return result;
}
