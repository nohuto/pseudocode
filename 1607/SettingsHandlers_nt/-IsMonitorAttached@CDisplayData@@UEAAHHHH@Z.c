/*
 * XREFs of ?IsMonitorAttached@CDisplayData@@UEAAHHHH@Z @ 0x1800DA940
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z @ 0x1800DE774 (-_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DED78 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     DPA_GetPtr @ 0x180290B90 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::IsMonitorAttached(HDPA *this, int a2, BOOL a3, unsigned int a4)
{
  _BOOL8 v5; // rsi
  PVOID Ptr; // rax
  struct _ViewData *v9; // rax

  v5 = a3;
  if ( *((_BYTE *)this + 19) )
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
