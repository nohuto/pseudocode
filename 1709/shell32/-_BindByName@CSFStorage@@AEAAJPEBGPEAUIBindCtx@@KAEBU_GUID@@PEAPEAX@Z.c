/*
 * XREFs of ?_BindByName@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803FB2F0
 * Callers:
 *     ?OpenStorage@CSFStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x1803FAD90 (-OpenStorage@CSFStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CSFStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x1803FADC0 (-OpenStream@CSFStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180092788 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FB51C (-_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CSFStorage::_BindByName(
        CSFStorage *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        int a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT v8; // ebx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v12[4]; // [rsp+40h] [rbp-20h] BYREF

  *a6 = 0LL;
  v8 = CSFStorage::_ParseAndVerify(this, a2, 0LL, (struct _ITEMID_CHILD **)&pv);
  if ( v8 >= 0 )
  {
    ppbc = 0LL;
    v8 = CreateBindCtx(0, &ppbc);
    if ( v8 >= 0 )
    {
      v12[1] = 0;
      v12[3] = 0;
      v12[0] = 16;
      v12[2] = a4;
      v8 = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v12);
      if ( v8 < 0 )
        SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
    }
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(CSFStorage *, LPVOID, LPBC, const struct _GUID *, void **))(*(_QWORD *)this + 40LL))(
             this,
             pv,
             ppbc,
             a5,
             a6);
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v8;
}
