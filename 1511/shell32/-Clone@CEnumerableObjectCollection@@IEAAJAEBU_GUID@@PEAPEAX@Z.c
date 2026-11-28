/*
 * XREFs of ?Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180503654
 * Callers:
 *     ?Clone@CEnumerableObjectCollection@@UEAAJPEAPEAUIEnumObjects@@@Z @ 0x180503750 (-Clone@CEnumerableObjectCollection@@UEAAJPEAPEAUIEnumObjects@@@Z.c)
 *     ?Clone@CEnumerableObjectCollection@@UEAAJPEAPEAUIEnumUnknown@@@Z @ 0x180503770 (-Clone@CEnumerableObjectCollection@@UEAAJPEAPEAUIEnumUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InitializeClone@CEnumerableObjectCollection@@IEAAJPEAV1@@Z @ 0x18050398C (-InitializeClone@CEnumerableObjectCollection@@IEAAJPEAV1@@Z.c)
 */

__int64 __fastcall CEnumerableObjectCollection::Clone(
        CEnumerableObjectCollection *this,
        const struct _GUID *a2,
        void **a3)
{
  int v6; // esi
  _QWORD *v7; // rdi
  int v8; // r9d
  int v9; // eax

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = *((_DWORD *)this + 8);
    v9 = *((_DWORD *)this + 7);
    *v7 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
    v7[1] = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
    v7[2] = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
    *((_DWORD *)v7 + 6) = 1;
    *((_DWORD *)v7 + 7) = v9;
    *((_DWORD *)v7 + 8) = v8;
    v7[5] = 0LL;
    v7[6] = 0LL;
    v7[7] = 0LL;
    v7[8] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v6 = CEnumerableObjectCollection::InitializeClone(this, (struct CEnumerableObjectCollection *)v7);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(_QWORD *, const struct _GUID *, void **))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return (unsigned int)v6;
}
