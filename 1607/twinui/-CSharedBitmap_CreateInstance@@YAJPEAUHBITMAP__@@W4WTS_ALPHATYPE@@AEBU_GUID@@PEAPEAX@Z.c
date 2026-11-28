/*
 * XREFs of ?CSharedBitmap_CreateInstance@@YAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180393A80
 * Callers:
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x180399984 (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 *     ?s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z @ 0x1803EB498 (-s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSharedBitmap_CreateInstance(HBITMAP ho, enum WTS_ALPHATYPE a2, const struct _GUID *a3, void **a4)
{
  HRESULT v6; // ebx
  LPVOID v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = (LPVOID)a3;
  *a4 = 0LL;
  v6 = CoCreateInstance(
         &GUID_4db26476_6787_4046_b836_e8412a9e8a27,
         0LL,
         1u,
         &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
         &v8);
  if ( v6 < 0 )
  {
    DeleteObject(ho);
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, HBITMAP, __int64))(*(_QWORD *)v8 + 48LL))(v8, ho, 2LL);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))v8)(v8, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, a4);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
