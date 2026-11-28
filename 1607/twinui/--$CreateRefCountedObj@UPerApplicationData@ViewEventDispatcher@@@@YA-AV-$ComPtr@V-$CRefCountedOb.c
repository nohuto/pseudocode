/*
 * XREFs of ??$CreateRefCountedObj@UPerApplicationData@ViewEventDispatcher@@@@YA?AV?$ComPtr@V?$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@WRL@Microsoft@@XZ @ 0x180153868
 * Callers:
 *     ?_CreatePerApplicationData@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@PEAPEAV?$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@Z @ 0x18011F0CC (-_CreatePerApplicationData@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@PEAPEAV-$CRefCoun.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall CreateRefCountedObj<ViewEventDispatcher::PerApplicationData>(__int64 *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[1] = 0LL;
    *((_DWORD *)v2 + 6) = 0;
    *v2 = &CRefCountedObject<ViewEventDispatcher::PerApplicationData>::`vftable';
  }
  *a1 = (__int64)v2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1);
  return a1;
}
