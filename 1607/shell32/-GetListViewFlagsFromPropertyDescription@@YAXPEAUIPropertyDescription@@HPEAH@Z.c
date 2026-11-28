/*
 * XREFs of ?GetListViewFlagsFromPropertyDescription@@YAXPEAUIPropertyDescription@@HPEAH@Z @ 0x18036D194
 * Callers:
 *     ?GetDetailsOfFromPropertyDescription@@YAJPEAUIPropertyDescription@@PEAU_SHELLDETAILS@@@Z @ 0x18036CD08 (-GetDetailsOfFromPropertyDescription@@YAJPEAUIPropertyDescription@@PEAU_SHELLDETAILS@@@Z.c)
 *     ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x180447394 (-_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall GetListViewFlagsFromPropertyDescription(struct IPropertyDescription *a1, int a2, int *a3)
{
  int v5; // ecx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  ((void (__fastcall *)(struct IPropertyDescription *, int *))a1->lpVtbl->GetViewFlags)(a1, &v6);
  v5 = 1;
  if ( (v6 & 2) == 0 )
    v5 = 2 * (v6 & 1);
  if ( (v6 & 4) != 0 )
    v5 |= 0x100000u;
  if ( (v6 & 8) != 0 )
    v5 |= 0x200000u;
  if ( (v6 & 0x200) != 0 )
    v5 |= 0x800000u;
  if ( (v6 & 0x1000) != 0 )
    v5 |= 0x400000u;
  *a3 = a2 & v5;
}
