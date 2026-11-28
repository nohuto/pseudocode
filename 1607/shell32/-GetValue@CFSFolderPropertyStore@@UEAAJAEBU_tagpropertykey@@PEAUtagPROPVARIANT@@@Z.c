/*
 * XREFs of ?GetValue@CFSFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180197880
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014D300 (-GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180172850 (-GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_.c)
 *     ?IsInnateProperty@CFSFolder@@UEAAJW4HANDLERFLAGS@@AEBU_tagpropertykey@@PEAH@Z @ 0x180172D20 (-IsInnateProperty@CFSFolder@@UEAAJW4HANDLERFLAGS@@AEBU_tagpropertykey@@PEAH@Z.c)
 *     ?IsFastProperty@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@@Z @ 0x18019C3C0 (-IsFastProperty@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_jq @ 0x1804A4EF4 (Template_jq.c)
 */

__int64 __fastcall CFSFolderPropertyStore::GetValue(
        CFSPropertyStoreFactory **this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  CFSPropertyStoreFactory *v6; // rcx
  __int64 (__fastcall *v7)(CFSPropertyStoreFactory *, const struct _GUID *, void **); // rax
  int ShellFolder; // eax
  __int64 v9; // rcx
  const struct _HIDDENITEMID *v10; // r8
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(CFSFolder *, unsigned int, const struct _HIDDENITEMID *, __int64, int *, struct tagPROPVARIANT *); // rax
  CFSFolder *v13; // rcx
  const struct _ITEMID_CHILD *v15; // rdx
  int (*v16)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const struct _tagpropertykey *); // rax
  int IsFastProperty; // eax
  __int64 v18; // rdx
  __int64 (__fastcall *v19)(__int64, unsigned int, const struct _tagpropertykey *, int *); // rax
  void *v20; // [rsp+40h] [rbp-20h] BYREF
  CFSFolder *v21; // [rsp+48h] [rbp-18h] BYREF
  int v22; // [rsp+50h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    Template_jq(this, &FileFolderInnateStore_GetValue_Start, a2, a2->pid);
  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v6 = this[4];
  v7 = *(__int64 (__fastcall **)(CFSPropertyStoreFactory *, const struct _GUID *, void **))(*(_QWORD *)v6 + 32LL);
  if ( v7 == CFSPropertyStoreFactory::GetShellFolder )
    ShellFolder = CFSPropertyStoreFactory::GetShellFolder(v6, &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d, &v20);
  else
    ShellFolder = v7(v6, &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d, &v20);
  if ( ShellFolder >= 0 )
  {
    if ( (**(int (__fastcall ***)(void *, GUID *, CFSFolder **))v20)(
           v20,
           &GUID_124bae2c_cb94_42cd_b5b8_4358789684ef,
           &v21) >= 0
      && (*((_BYTE *)this + 28) & 8) != 0
      && ((v15 = this[5],
           v16 = *(int (**)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const struct _tagpropertykey *))(*(_QWORD *)v21 + 24LL),
           v16 != CFSFolder::IsFastProperty)
        ? (IsFastProperty = ((__int64 (__fastcall *)(CFSFolder *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *))v16)(
                              v21,
                              v15,
                              a2))
        : (IsFastProperty = CFSFolder::IsFastProperty(v21, v15, a2)),
          IsFastProperty) )
    {
      v18 = *((unsigned int *)this + 6);
      v19 = *(__int64 (__fastcall **)(__int64, unsigned int, const struct _tagpropertykey *, int *))(*(_QWORD *)v20 + 24LL);
      if ( v19 == CFSFolder::IsInnateProperty )
        CFSFolder::IsInnateProperty((__int64)v20, v18, a2, &v22);
      else
        v19((__int64)v20, v18, a2, &v22);
    }
    else
    {
      v10 = this[5];
      v11 = *((unsigned int *)this + 6);
      v12 = *(__int64 (__fastcall **)(CFSFolder *, unsigned int, const struct _HIDDENITEMID *, __int64, int *, struct tagPROPVARIANT *))(*(_QWORD *)v20 + 32LL);
      if ( v12 == CFSFolder::GetInnateDetailsWithHandlerExceptions )
        CFSFolder::GetInnateDetailsWithHandlerExceptions((CFSFolder *)v20, v11, v10, (__int64)a2, &v22, a3);
      else
        v12((CFSFolder *)v20, v11, v10, (__int64)a2, &v22, a3);
    }
    v13 = v21;
    v21 = 0LL;
    if ( v13 )
      (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v13 + 16LL))(v13);
    if ( !a3->vt && v22 )
      a3->vt = 1;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    Template_jq(v9, &FileFolderInnateStore_GetValue_Stop, a2, a2->pid);
  return 0LL;
}
