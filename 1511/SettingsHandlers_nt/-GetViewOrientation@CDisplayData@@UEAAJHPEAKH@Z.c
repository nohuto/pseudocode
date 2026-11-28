/*
 * XREFs of ?GetViewOrientation@CDisplayData@@UEAAJHPEAKH@Z @ 0x1800D4EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z @ 0x1800D93B8 (-_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DB34C (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     DPA_GetPtr @ 0x18021DC70 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::GetViewOrientation(HDPA *this, int a2, unsigned int *a3, unsigned int a4)
{
  PVOID Ptr; // rdi
  struct _ViewData *v8; // rax

  if ( *((_BYTE *)this + 18) )
  {
    Ptr = g_pfn_DPA_GetPtr(this[19], a2);
    *a3 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 200LL))(Ptr, a4);
  }
  else
  {
    v8 = CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, a2, (bool)a3);
    *a3 = CDisplayData::_GetPathInfo((CDisplayData *)this, *((_DWORD *)v8 + 3), a4)->targetInfo.rotation - 1;
  }
  return 0LL;
}
