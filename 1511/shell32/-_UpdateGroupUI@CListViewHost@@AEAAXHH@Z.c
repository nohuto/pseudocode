/*
 * XREFs of ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x180446A50
 * Callers:
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800E9218 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z @ 0x1804468A0 (-_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z.c)
 * Callees:
 *     AddCommas64 @ 0x180013998 (AddCommas64.c)
 *     ShellConstructMessageStringW @ 0x18003D5A4 (ShellConstructMessageStringW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800D4E5C (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CListViewHost::_UpdateGroupUI(HDSA *this, unsigned int a2, int a3)
{
  _QWORD **ItemPtr; // r12
  unsigned int ItemCountCached; // r15d
  char *v8; // r15
  char v9; // bl
  char *v10; // rax
  char *v11; // rbx
  char *v12; // rax
  char *v13; // rbx
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-C8h]
  int v17; // [rsp+40h] [rbp-C0h]
  int v18; // [rsp+58h] [rbp-A8h]
  int v19; // [rsp+5Ch] [rbp-A4h]
  unsigned int v20; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v21; // [rsp+B8h] [rbp-48h]
  BOOL v22; // [rsp+D0h] [rbp-30h] BYREF
  PROPVARIANT propvarIn; // [rsp+D8h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v25[20]; // [rsp+108h] [rbp+8h] BYREF
  char v26[528]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v27[264]; // [rsp+340h] [rbp+240h] BYREF

  ItemPtr = (_QWORD **)g_pfn_DSA_GetItemPtr(this[22], a2);
  ItemCountCached = IItemCollection_GetItemCountCached((struct IItemCollection *)(*ItemPtr)[5]);
  memset_0(&v15, 0, 0x94uLL);
  v14 = 152;
  v15 = 0x4000;
  if ( a3
    || (*(int (__fastcall **)(HDSA, __int64, _QWORD, int *))(*(_QWORD *)this[38] + 792LL))(this[38], 1LL, a2, &v14) >= 0
    && ItemCountCached != v20 )
  {
    v20 = ItemCountCached;
    (*(void (__fastcall **)(_QWORD *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, BOOL *))(*ItemPtr[1] + 24LL))(
      ItemPtr[1],
      0LL,
      &PKEY_ItemNameDisplay,
      &propvarIn,
      &v22);
    v8 = (char *)PropVariantToStringWithDefault(&propvarIn, &pvParam);
    (*(void (__fastcall **)(_QWORD *, _QWORD, void *, PROPVARIANT *, BOOL *))(*ItemPtr[1] + 24LL))(
      ItemPtr[1],
      0LL,
      &PKEY_CategoryInfoFlags,
      &pvar,
      &v22);
    v9 = PropVariantToUInt32WithDefault(&pvar, 0);
    StringCchCopyW(v26, 260LL, v8);
    v15 |= 1u;
    v27[0] = 0;
    v16 = (unsigned __int16 *)v26;
    v17 = 260;
    if ( v20 && ((*((_DWORD *)this + 89) & 0x20000000) != 0 || (v9 & 0x20) == 0) )
    {
      AddCommas64(v20, v25, 0x14u);
      if ( (v9 & 0x20) == 0 )
      {
        v10 = (char *)ShellConstructMessageStringW((__int64)g_hinst, 6481LL, v8, v25);
        v11 = v10;
        if ( v10 )
        {
          StringCchCopyW(v26, 260LL, v10);
          LocalFree(v11);
        }
      }
      if ( (*((_DWORD *)this + 89) & 0x20000000) != 0 )
      {
        v15 |= 4u;
        v18 = 64;
        v19 = 64;
        v12 = (char *)ShellConstructMessageStringW((__int64)g_hinst, 6485LL, v25);
        v13 = v12;
        if ( v12 )
        {
          v15 |= 0x8000u;
          StringCchCopyW((char *)v27, 260LL, v12);
          v21 = v27;
          LocalFree(v13);
        }
      }
    }
    (*(void (__fastcall **)(HDSA, __int64, _QWORD, int *))(*(_QWORD *)this[38] + 800LL))(this[38], 1LL, a2, &v14);
    PropVariantClear(&propvarIn);
    PropVariantClear(&pvar);
  }
}
