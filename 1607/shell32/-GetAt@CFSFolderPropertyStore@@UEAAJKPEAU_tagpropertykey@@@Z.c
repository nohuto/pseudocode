/*
 * XREFs of ?GetAt@CFSFolderPropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x1804A46D0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolderPropertyStore::GetAt(
        CFSFolderPropertyStore *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor((__int64)this, &FileFolderInnateStore_GetAt_Start);
  a3->pid = 0;
  a3->fmtid = GUID_NULL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 4) + 32LL))(
         *((_QWORD *)this + 4),
         &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
         &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v9 + 48LL))(v9, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(v6, &FileFolderInnateStore_GetAt_Stop);
  return (unsigned int)v7;
}
