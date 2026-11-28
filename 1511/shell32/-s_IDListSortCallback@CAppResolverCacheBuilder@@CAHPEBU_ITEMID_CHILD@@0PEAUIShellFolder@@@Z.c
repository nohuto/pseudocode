/*
 * XREFs of ?s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z @ 0x18010A1B0
 * Callers:
 *     sub_180109890 @ 0x180109890 (sub_180109890.c)
 *     sub_180109A80 @ 0x180109A80 (sub_180109A80.c)
 *     sub_180109D40 @ 0x180109D40 (sub_180109D40.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 */

int __fastcall CAppResolverCacheBuilder::s_IDListSortCallback(
        const struct _ITEMID_CHILD *Buf1,
        const struct _ITEMID_CHILD *Buf2,
        struct IShellFolder *a3)
{
  __int64 v6; // r15
  size_t v7; // rbx
  int result; // eax
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0x10000000LL;
  if ( Buf1 == Buf2
    || (v7 = (unsigned int)ILGetSizeAndDepth(Buf1, &v10), (_DWORD)v7 == (unsigned int)ILGetSizeAndDepth(Buf2, &v9))
    && v10 == (_DWORD)v9
    && !memcmp_0(Buf1, Buf2, v7) )
  {
    LOWORD(result) = 0;
    return (__int16)result;
  }
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v9) < 0 )
    v6 = 0LL;
  else
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  result = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, const struct _ITEMID_CHILD *, const struct _ITEMID_CHILD *))a3->lpVtbl->CompareIDs)(
             a3,
             v6,
             Buf1,
             Buf2);
  if ( result >= 0 )
    return (__int16)result;
  return -1;
}
