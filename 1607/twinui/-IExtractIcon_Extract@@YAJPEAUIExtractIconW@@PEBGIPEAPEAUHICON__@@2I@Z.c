/*
 * XREFs of ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x18057BD2C
 * Callers:
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x18057A890 (TileIconLoader--GetBitmapFromExtractIcon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IExtractIcon_Extract(
        struct IExtractIconW *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        unsigned __int16 a6)
{
  struct IExtractIconWVtbl *lpVtbl; // rax
  unsigned int v8; // ebx
  HICON hIcon[3]; // [rsp+40h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  hIcon[0] = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IExtractIconW *, const unsigned __int16 *, __int64, HICON *, HICON *, unsigned int))lpVtbl[2].GetIconLocation)(
         a1,
         a2,
         a3,
         a4,
         hIcon,
         a6 | 0x100000u);
  if ( !v8 )
  {
    DestroyIcon(hIcon[0]);
    if ( a4 )
    {
      if ( !*a4 )
        return (unsigned int)-2147467259;
    }
  }
  return v8;
}
