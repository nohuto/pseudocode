/*
 * XREFs of ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1802BD0B4
 * Callers:
 *     ?_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z @ 0x1802C43B4 (-_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z.c)
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x1802CFA20 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 * Callees:
 *     FindIDListbyFilterFlags @ 0x180046510 (FindIDListbyFilterFlags.c)
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18010A80C (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetCurrentWordWheelText(struct IUnknown *a1, const struct _GUID *a2)
{
  __int64 v3; // rdx
  int CurrentItem; // ebx
  IUnknown *v6; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  CurrentItem = IUnknown_QueryCurrentItem(a1, a2, (struct IShellItemArray **)&punk);
  if ( CurrentItem >= 0 )
  {
    CurrentItem = FindIDListbyFilterFlags(punk, v3, 0LL, &v6);
    if ( CurrentItem >= 0 )
    {
      CurrentItem = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const struct _GUID *))v6->lpVtbl[2].Release)(
                      v6,
                      0LL,
                      a2);
      ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)CurrentItem;
}
