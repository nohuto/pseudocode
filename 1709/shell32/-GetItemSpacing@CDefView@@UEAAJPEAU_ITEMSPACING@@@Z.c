/*
 * XREFs of ?GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z @ 0x1801C1D90
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18007E820 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetItemSpacing(CDefView *this, struct _ITEMSPACING *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 result; // rax

  v3 = 0;
  v4 = *((_QWORD *)this + 149);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, struct _ITEMSPACING *, int *))(*(_QWORD *)v4 + 64LL))(v4, a2, &a2->cySmall);
    (*(void (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)this + 149) + 64LL))(
      *((_QWORD *)this + 149),
      &a2->cxLarge,
      &a2->cyLarge);
    LOBYTE(v3) = (unsigned int)IViewSettings_GetViewMode(*((struct IViewSettings **)this + 160)) == 1;
    return v3;
  }
  else
  {
    result = 2147500037LL;
    *(_QWORD *)&a2->cxSmall = 0LL;
    *(_QWORD *)&a2->cxLarge = 0LL;
  }
  return result;
}
