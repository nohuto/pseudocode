/*
 * XREFs of ?IsMonitorAttached@CDisplayData@@UEAAHHHH@Z @ 0x1800D5550
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z @ 0x1800D93B8 (-_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DB34C (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     DPA_GetPtr @ 0x18021DC70 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::IsMonitorAttached(HDPA *this, int a2, BOOL a3, unsigned int a4)
{
  _BOOL8 v5; // rdi
  PVOID Ptr; // rdi
  struct _ViewData *v9; // rax

  v5 = a3;
  if ( *((_BYTE *)this + 18) )
  {
    Ptr = g_pfn_DPA_GetPtr(this[19], a2);
    return (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 80LL))(Ptr, a4);
  }
  else
  {
    v9 = CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, a2, a3);
    return CDisplayData::_GetPathInfo((CDisplayData *)this, *((_DWORD *)v9 + v5 + 3), a4)->flags & 1;
  }
}
