/*
 * XREFs of ?Dispatch@CImagePrefetchWorkItem@@UEAAJXZ @ 0x180003C00
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1800049A8 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_q @ 0x1804060E0 (Template_q.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::Dispatch(CImagePrefetchWorkItem *this)
{
  int v2; // edi
  __int128 v3; // xmm0
  __int64 v4; // rcx
  unsigned int *v6; // rax
  __int64 v7; // r8
  _DWORD v8[5]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+34h] [rbp-34h]
  __int128 v10; // [rsp+3Ch] [rbp-2Ch]
  char *v11; // [rsp+50h] [rbp-18h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v6 = (unsigned int *)*((_QWORD *)this + 9);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0LL;
    Template_q(this, &Shell32_ItemThumbnail_Prefetch_Dispatch_Start, v7);
  }
  v2 = 0;
  v3 = *(_OWORD *)((char *)this + 108);
  v8[0] = *((_DWORD *)this + 20);
  v8[1] = *((_DWORD *)this + 38);
  v8[2] = *((_DWORD *)this + 36);
  v8[3] = *((_DWORD *)this + 37);
  v8[4] = *((_DWORD *)this + 35);
  v9 = *(_QWORD *)((char *)this + 100);
  v11 = (char *)this + 72;
  v10 = v3;
  if ( !*((_DWORD *)this + 39)
    || (v2 = CItemThumbnail::NotifyImagePrefetchComplete(
               *((CItemThumbnail **)this + 20),
               (const struct IMAGE_PREFETCH_RESULT *)v8),
        v2 >= 0) )
  {
    v4 = *((_QWORD *)this + 21);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &Shell32_ItemThumbnail_Prefetch_Dispatch_Stop);
  return (unsigned int)v2;
}
