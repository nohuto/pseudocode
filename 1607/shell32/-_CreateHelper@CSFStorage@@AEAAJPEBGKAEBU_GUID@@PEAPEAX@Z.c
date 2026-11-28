/*
 * XREFs of ?_CreateHelper@CSFStorage@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180485A18
 * Callers:
 *     ?CreateStorage@CSFStorage@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z @ 0x180485100 (-CreateStorage@CSFStorage@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z.c)
 *     ?CreateStream@CSFStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x180485120 (-CreateStream@CSFStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180485B50 (-_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CSFStorage::_CreateHelper(
        CSFStorage *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v9; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+40h] [rbp-10h]
  int v14; // [rsp+44h] [rbp-Ch]

  *a5 = 0LL;
  if ( (a3 & 0x1000) != 0 || (int)CSFStorage::_ParseAndVerify(this, a2, 0LL, (struct _ITEMID_CHILD **)&pv) < 0 )
  {
    ppbc = 0LL;
    v9 = CreateBindCtx(0, &ppbc);
    if ( v9 >= 0 )
    {
      v14 = 0;
      pv = (LPVOID)16;
      v13 = 4096;
      v9 = ((__int64 (__fastcall *)(LPBC, LPVOID *))ppbc->lpVtbl->SetBindOptions)(ppbc, &pv);
      if ( v9 < 0 )
        SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
    }
    if ( v9 >= 0 )
    {
      v9 = CSFStorage::_ParseAndVerify(this, a2, ppbc, (struct _ITEMID_CHILD **)&pv);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(CSFStorage *, LPVOID, _QWORD, const struct _GUID *, void **))(*(_QWORD *)this + 168LL))(
               this,
               pv,
               a3,
               a4,
               a5);
        CoTaskMemFree(pv);
      }
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
  }
  else
  {
    CoTaskMemFree(pv);
    v9 = -2147024713;
  }
  return MapWin32ErrorToSTG((unsigned int)v9);
}
