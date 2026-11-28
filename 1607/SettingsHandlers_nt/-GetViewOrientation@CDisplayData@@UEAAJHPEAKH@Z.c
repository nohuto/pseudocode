/*
 * XREFs of ?GetViewOrientation@CDisplayData@@UEAAJHPEAKH@Z @ 0x1800DA330
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z @ 0x1800DE774 (-_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DED78 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     DPA_GetPtr @ 0x180290B90 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::GetViewOrientation(HDPA *this, int a2, unsigned int *a3, unsigned int a4)
{
  PVOID Ptr; // rax
  struct _ViewData *v8; // rax

  if ( *((_BYTE *)this + 19) )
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
