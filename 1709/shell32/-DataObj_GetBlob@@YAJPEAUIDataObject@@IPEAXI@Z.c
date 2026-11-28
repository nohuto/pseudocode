/*
 * XREFs of ?DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z @ 0x1801B9E38
 * Callers:
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x180180368 (-_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1801BA684 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x1801BFB80 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z @ 0x1801E6074 (-SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z.c)
 *     SHGetAttributesFromDataObject @ 0x1801ECE80 (SHGetAttributesFromDataObject.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x1804AC1E8 (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataObj_GetBlob(struct IDataObject *a1, __int16 a2, void *a3, unsigned int a4)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  size_t v6; // rsi
  int v7; // ebx
  const void *v8; // rdi
  STGMEDIUM v10; // [rsp+20h] [rbp-40h] BYREF
  __int16 v11; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h]
  int v13; // [rsp+48h] [rbp-18h]
  int v14; // [rsp+4Ch] [rbp-14h]
  int v15; // [rsp+50h] [rbp-10h]

  v10.tymed = 0;
  v12 = 0LL;
  v14 = -1;
  v10.hBitmap = 0LL;
  v10.pUnkForRelease = 0LL;
  v13 = 1;
  v15 = 1;
  lpVtbl = a1->lpVtbl;
  v11 = a2;
  v6 = a4;
  v7 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v11, &v10);
  if ( v7 >= 0 )
  {
    v8 = GlobalLock(v10.hBitmap);
    if ( v8 )
    {
      if ( GlobalSize(v10.hBitmap) >= v6 )
        memcpy_0(a3, v8, v6);
      else
        v7 = -2147418113;
      GlobalUnlock(v10.hBitmap);
    }
    else
    {
      v7 = -2147418113;
    }
    ReleaseStgMedium(&v10);
  }
  return (unsigned int)v7;
}
