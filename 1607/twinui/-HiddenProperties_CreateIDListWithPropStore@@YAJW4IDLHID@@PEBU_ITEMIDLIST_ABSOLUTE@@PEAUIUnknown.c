/*
 * XREFs of ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1802DC528
 * Callers:
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DC7BC (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z @ 0x1802BD45C (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1802D0FF8 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1802DD904 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall HiddenProperties_CreateIDListWithPropStore(
        int a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        ITEMIDLIST **a4)
{
  int v8; // ebx
  struct _ITEMIDLIST_RELATIVE *v9; // rdi
  const struct _HIDDENITEMID *v10; // rax
  unsigned __int16 v11; // si
  char *v12; // r14
  ITEMIDLIST *v13; // rsi
  void *v14; // rcx
  void *Destination; // [rsp+20h] [rbp-30h] BYREF
  void *pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  _WORD Source[2]; // [rsp+38h] [rbp-18h] BYREF
  int v20; // [rsp+3Ch] [rbp-14h]
  struct _ITEMIDLIST_RELATIVE *v21[2]; // [rsp+40h] [rbp-10h] BYREF
  rsize_t SourceSize; // [rsp+A0h] [rbp+50h] BYREF
  LPITEMIDLIST pidl; // [rsp+A8h] [rbp+58h] BYREF

  v21[1] = (struct _ITEMIDLIST_RELATIVE *)-2LL;
  *a4 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v8 = (**a3)(a3, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v18);
  if ( v8 >= 0 )
  {
    pv = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, void **, rsize_t *))(*(_QWORD *)v18 + 40LL))(v18, &pv, &SourceSize);
    if ( v8 >= 0 )
    {
      pidl = 0LL;
      v8 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      v9 = (struct _ITEMIDLIST_RELATIVE *)pidl;
      if ( v8 >= 0 )
      {
        v10 = ILFindHiddenIDOn(pidl, a1);
        if ( v10 )
          *((_DWORD *)v10 + 1) = -1091633152;
        if ( (unsigned int)SourceSize > 0xFFFF || (v11 = SourceSize + 8, (unsigned __int16)(SourceSize + 8) < 8u) )
        {
          v8 = -2147024362;
        }
        else
        {
          v12 = 0LL;
          Destination = 0LL;
          if ( is_mul_ok(v11, 1uLL) )
          {
            v8 = CTCoAllocPolicy::Alloc((void *)1, 1, v11, &Destination);
            v12 = (char *)Destination;
            if ( v8 >= 0 )
            {
              Source[0] = v11;
              Source[1] = 0;
              v20 = a1;
              memcpy_s(Destination, v11, Source, 8uLL);
              memcpy_s(v12 + 8, v11 - 8LL, pv, (unsigned int)SourceSize);
              pidl = 0LL;
              v13 = (ITEMIDLIST *)v9;
              v21[0] = v9;
              if ( v9 && *(_WORD *)v9 )
              {
                ILCloneWithHiddenID((const ITEMIDLIST *)v9, (const struct _HIDDENITEMID *)v12, v21);
                ILFree((LPITEMIDLIST)v9);
                v13 = (ITEMIDLIST *)v21[0];
              }
              pidl = 0LL;
              CoTaskMemFree(0LL);
              v9 = (struct _ITEMIDLIST_RELATIVE *)v13;
              pidl = v13;
              if ( v13 )
              {
                v8 = 0;
                v9 = 0LL;
                pidl = 0LL;
                *a4 = v13;
              }
              else
              {
                v8 = -2147024882;
              }
            }
          }
          else
          {
            v8 = -2147024362;
          }
          Destination = 0LL;
          CoTaskMemFree(v12);
        }
      }
      pidl = 0LL;
      CoTaskMemFree(v9);
    }
    v14 = pv;
    pv = 0LL;
    CoTaskMemFree(v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v8;
}
