/*
 * XREFs of ?GetViewTargetId@CDisplayData@@UEAAHHH@Z @ 0x1800DA700
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DED78 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 */

__int64 __fastcall CDisplayData::GetViewTargetId(CDisplayData *this, unsigned int a2, int a3)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  struct _ViewData *v6; // rax

  v3 = -1;
  v4 = a3;
  if ( *((_BYTE *)this + 19) )
  {
    if ( a3 >= 0 && a3 < (*(int (__fastcall **)(CDisplayData *))(*(_QWORD *)this + 224LL))(this) )
      return a2;
  }
  else
  {
    v6 = CDisplayData::_ViewDataFromViewIndex(this, a2, a3);
    if ( (int)v4 >= 0 && (int)v4 < *((_DWORD *)v6 + 1) )
      return *((unsigned int *)v6 + v4 + 19);
  }
  return v3;
}
