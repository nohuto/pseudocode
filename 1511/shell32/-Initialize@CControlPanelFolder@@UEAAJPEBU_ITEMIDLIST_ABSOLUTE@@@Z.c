/*
 * XREFs of ?Initialize@CControlPanelFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180109140
 * Callers:
 *     IUnknown_SetIDList @ 0x1801080E4 (IUnknown_SetIDList.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CControlPanelFolder::Initialize(LPVOID *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  size_t v4; // rbp
  SIZE_T v5; // r12
  void *v6; // rsi
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-38h] BYREF

  CoTaskMemFree(this[8]);
  v4 = 0LL;
  this[8] = 0LL;
  if ( a2 )
  {
    v5 = (unsigned int)ILGetSizeAndDepth(a2, 0LL);
    v6 = CoTaskMemAlloc(v5);
    if ( v6 )
    {
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v6);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v6, 0, v4);
      memcpy_0(v6, a2, v5);
    }
    this[8] = v6;
    return v6 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    this[8] = 0LL;
    return 2147942487LL;
  }
}
