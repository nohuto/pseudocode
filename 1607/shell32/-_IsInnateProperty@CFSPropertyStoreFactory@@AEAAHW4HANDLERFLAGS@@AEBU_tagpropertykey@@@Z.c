/*
 * XREFs of ?_IsInnateProperty@CFSPropertyStoreFactory@@AEAAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z @ 0x18014D618
 * Callers:
 *     ?GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18014E4C0 (-GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREF.c)
 * Callees:
 *     ?GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014D300 (-GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsInnateProperty@CFSFolder@@UEAAJW4HANDLERFLAGS@@AEBU_tagpropertykey@@PEAH@Z @ 0x180172D20 (-IsInnateProperty@CFSFolder@@UEAAJW4HANDLERFLAGS@@AEBU_tagpropertykey@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_IsInnateProperty(__int64 a1, unsigned int a2, __int64 a3)
{
  CFSPropertyStoreFactory *v4; // rcx
  __int64 (__fastcall *v6)(CFSPropertyStoreFactory *, const struct _GUID *, void **); // rax
  int ShellFolder; // eax
  void (__fastcall *v8)(void *, _QWORD, __int64, unsigned int *); // rax
  void *v10; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-20h] BYREF

  v11 = 0;
  v4 = *(CFSPropertyStoreFactory **)(a1 + 24);
  v6 = *(__int64 (__fastcall **)(CFSPropertyStoreFactory *, const struct _GUID *, void **))(*(_QWORD *)v4 + 32LL);
  if ( v6 == CFSPropertyStoreFactory::GetShellFolder )
    ShellFolder = CFSPropertyStoreFactory::GetShellFolder(v4, &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d, &v10);
  else
    ShellFolder = v6(v4, &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d, &v10);
  if ( ShellFolder >= 0 )
  {
    v8 = *(void (__fastcall **)(void *, _QWORD, __int64, unsigned int *))(*(_QWORD *)v10 + 24LL);
    if ( (char *)v8 == (char *)CFSFolder::IsInnateProperty )
      CFSFolder::IsInnateProperty(v10, a2, a3, &v11);
    else
      v8(v10, a2, a3, &v11);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v11;
}
