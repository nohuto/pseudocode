/*
 * XREFs of ?OnDestroy@CThumbnailControlHost@@MEAAXXZ @ 0x18000BBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x180013A90 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CThumbnailControlHost::OnDestroy(CThumbnailControlHost *this)
{
  __int64 v1; // rax
  CDefFolderMenuCallback *v3; // rcx
  __int64 v4; // rcx

  v1 = *((_QWORD *)this + 25);
  if ( v1 )
    *(_QWORD *)(v1 + 16) = 0LL;
  v3 = (CDefFolderMenuCallback *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v3 )
    CDefFolderMenuCallback::Release(v3);
  v4 = *((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  DirectUI::Element::OnDestroy(this);
}
