/*
 * XREFs of ?GetFindDataFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x18043B7B0
 * Callers:
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180171870 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800FDAC8 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetFindDataFromBindCtx(struct IBindCtx *a1, struct tagWIN32_FIND_DATA_EX **a2)
{
  int v4; // edi
  int ObjectFromBindCtx; // eax
  struct tagWIN32_FIND_DATA_EX *v6; // rbx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  void *v9; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = CTCoAllocPolicy::Alloc(a1, 1, 0x268uLL, &pv);
  if ( v4 >= 0 )
  {
    ObjectFromBindCtx = GetObjectFromBindCtx(a1, L"FindDataFullPath", &GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8, &v9);
    v6 = (struct tagWIN32_FIND_DATA_EX *)pv;
    v4 = ObjectFromBindCtx;
    if ( ObjectFromBindCtx >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, LPVOID))(*(_QWORD *)v9 + 32LL))(v9, pv);
      if ( v4 >= 0 )
      {
        *a2 = v6;
        v6 = 0LL;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    CoTaskMemFree(v6);
  }
  return (unsigned int)v4;
}
