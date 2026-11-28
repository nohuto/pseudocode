/*
 * XREFs of ImageList_ReplaceIcon @ 0x18018C570
 * Callers:
 *     CreateBitmapFromIcon @ 0x1803136C0 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800FC290 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImageList_ReplaceIcon(_IMAGELIST *himl, int hicon, HICON__ *a3)
{
  int (__fastcall *v3)(_IMAGELIST *, int, HICON__ *); // rax

  v3 = pfnImageList_ReplaceIcon;
  if ( pfnImageList_ReplaceIcon == (int (__fastcall *)(_IMAGELIST *, int, HICON__ *))-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&pfnImageList_ReplaceIcon, "ImageList_ReplaceIcon");
    v3 = pfnImageList_ReplaceIcon;
  }
  if ( v3 )
    return ((__int64 (__fastcall *)(_IMAGELIST *, __int64, HICON__ *))v3)(himl, 0xFFFFFFFFLL, a3);
  else
    return 0xFFFFFFFFLL;
}
