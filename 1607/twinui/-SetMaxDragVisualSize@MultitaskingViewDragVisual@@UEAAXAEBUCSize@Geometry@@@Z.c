/*
 * XREFs of ?SetMaxDragVisualSize@MultitaskingViewDragVisual@@UEAAXAEBUCSize@Geometry@@@Z @ 0x18043D0E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetContentShrinkRect@MultitaskingViewDragVisual@@AEAA?AUCRect@Geometry@@XZ @ 0x18043CB2C (-GetContentShrinkRect@MultitaskingViewDragVisual@@AEAA-AUCRect@Geometry@@XZ.c)
 */

void __fastcall MultitaskingViewDragVisual::SetMaxDragVisualSize(
        MultitaskingViewDragVisual *this,
        const struct Geometry::CSize *a2)
{
  MultitaskingViewDragVisual *v2; // r10
  int v3; // edx
  int v4; // ecx
  _DWORD v5[4]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF

  v2 = this;
  if ( *(_DWORD *)a2 != *((_DWORD *)this + 16) || *((_DWORD *)a2 + 1) != *((_DWORD *)this + 17) )
  {
    *((_QWORD *)this + 8) = *(_QWORD *)a2;
    v6 = 0uLL;
    if ( *((int *)this + 16) <= 0 || *((int *)this + 17) <= 0 )
    {
      v3 = *((_DWORD *)this + 13);
      LODWORD(v6) = -*((_DWORD *)this + 12);
      DWORD2(v6) = *((_DWORD *)this + 14) + v6;
      v4 = *((_DWORD *)this + 15);
      DWORD1(v6) = -v3;
      HIDWORD(v6) = v4 - v3;
    }
    else
    {
      v6 = *(_OWORD *)MultitaskingViewDragVisual::GetContentShrinkRect((__int64)this, v5);
    }
    (*(void (__fastcall **)(_QWORD, __int128 *, __int64))(**((_QWORD **)v2 + 4) + 24LL))(*((_QWORD *)v2 + 4), &v6, 3LL);
  }
}
