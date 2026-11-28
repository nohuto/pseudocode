/*
 * XREFs of ?_FindPerApplicationData@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@PEAPEAV?$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@Z @ 0x18011F014
 * Callers:
 *     ?_RemoveValidView@ViewEventDispatcher@@AEAAX_K@Z @ 0x18011EF64 (-_RemoveValidView@ViewEventDispatcher@@AEAAX_K@Z.c)
 *     ?_AddValidView@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@@Z @ 0x18011F1C8 (-_AddValidView@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsEqualByAppId@ViewWrapperBase@@UEAA_NPEBG@Z @ 0x18011C1E0 (-IsEqualByAppId@ViewWrapperBase@@UEAA_NPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ViewEventDispatcher::_FindPerApplicationData(__int64 a1, HSTRING *a2, __int64 *a3)
{
  __int64 v3; // rbx
  const WCHAR *StringRawBuffer; // rdx
  char v8; // al
  __int64 *v10; // rbx

  *a3 = 0LL;
  v3 = 0LL;
  if ( !*(_QWORD *)(a1 + 504) )
    return 2147647531LL;
  while ( 1 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(*(_QWORD *)(a1 + 496) + 8 * v3) + 8LL), 0LL);
    v8 = *((bool (__fastcall **)(HSTRING *, const WCHAR *))*a2 + 22) == ViewWrapperBase::IsEqualByAppId
       ? ViewWrapperBase::IsEqualByAppId(a2, StringRawBuffer)
       : (*((unsigned __int64 (__fastcall **)(HSTRING *, const WCHAR *))*a2 + 22))(a2, StringRawBuffer);
    if ( v8 )
      break;
    if ( (unsigned __int64)++v3 >= *(_QWORD *)(a1 + 504) )
      return 2147647531LL;
  }
  v10 = (__int64 *)(*(_QWORD *)(a1 + 496) + 8 * v3);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v10);
  *a3 = *v10;
  return 0LL;
}
