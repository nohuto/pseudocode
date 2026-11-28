/*
 * XREFs of ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800D55CC
 * Callers:
 *     ?IsPrimaryView@CDisplayDataSingleton@@UEAA_NH@Z @ 0x1800C3CF0 (-IsPrimaryView@CDisplayDataSingleton@@UEAA_NH@Z.c)
 *     ?ApplyDpiChange@CDisplayData@@QEAAJHJ@Z @ 0x1800D31FC (-ApplyDpiChange@CDisplayData@@QEAAJHJ@Z.c)
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D4390 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 *     ?_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D90E4 (-_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DA1E4 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z @ 0x1800DAA08 (-_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z.c)
 *     DPA_GetPtr @ 0x18021DC70 (DPA_GetPtr.c)
 */

bool __fastcall CDisplayData::IsPrimaryView(HDPA *this, int a2)
{
  PVOID Ptr; // rdi
  bool result; // al
  bool v6; // r8
  bool v7; // r9
  unsigned int v8; // ecx
  unsigned __int64 v9; // rax

  if ( *((_BYTE *)this + 18) )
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
