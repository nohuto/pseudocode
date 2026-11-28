/*
 * XREFs of Create_ContextMenuReplaceVerbs @ 0x1804F5BB0
 * Callers:
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E0B38 (-_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z @ 0x18015F14C (-Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CContextMenuReplaceVerb@@QEAA@XZ @ 0x1804F40A4 (--0CContextMenuReplaceVerb@@QEAA@XZ.c)
 *     ?Init@CContextMenuReplaceVerb@@QEAAJPEBUREPLACEVERB@@H@Z @ 0x1804F4874 (-Init@CContextMenuReplaceVerb@@QEAAJPEBUREPLACEVERB@@H@Z.c)
 */

__int64 __fastcall Create_ContextMenuReplaceVerbs(
        struct IContextMenu *a1,
        struct IContextMenu *a2,
        const struct REPLACEVERB *a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  int v10; // edi
  CContextMenuReplaceVerb *v11; // rax
  CContextMenuReplaceVerb *v12; // rbx
  struct IContextMenu *v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v10 = -2147024882;
  *a6 = 0LL;
  v11 = (CContextMenuReplaceVerb *)operator new((DirectUI *)0xF0, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v11 )
    v12 = CContextMenuReplaceVerb::CContextMenuReplaceVerb(v11);
  else
    v12 = 0LL;
  if ( v12 )
  {
    v10 = CContextMenuReplaceVerb::Init(v12, a3, a4);
    if ( v10 >= 0 )
    {
      v14[0] = a1;
      v14[1] = a2;
      v10 = CContextMenuOnContextMenuArray::Initialize(v12, v14);
      if ( v10 >= 0 )
        v10 = (**(__int64 (__fastcall ***)(CContextMenuReplaceVerb *, GUID *, _QWORD *))v12)(
                v12,
                &GUID_000214e4_0000_0000_c000_000000000046,
                a6);
    }
    (*(void (__fastcall **)(CContextMenuReplaceVerb *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v10;
}
