/*
 * XREFs of ?_DoExtract@CHomeGroupMachineImage@@AEAAJPEAPEAUHICON__@@0I@Z @ 0x18041DFE0
 * Callers:
 *     ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18041CBA0 (-Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z @ 0x180484428 (-CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall CHomeGroupMachineImage::_DoExtract(CHomeGroupMachineImage *this, HICON *a2, HICON *a3, BOOL a4)
{
  int IconFromStreamWithWIC; // ebx
  struct IStream *v9; // rsi
  UINT v10; // edx
  const BYTE *v11; // rcx
  struct IStream *v12; // rsi
  unsigned int v13; // ebp
  UINT v14; // edx
  const BYTE *v15; // rcx

  if ( !a2 && !a3 )
    return (unsigned int)-2147024809;
  IconFromStreamWithWIC = 0;
  if ( !a2 )
    goto LABEL_14;
  *a2 = 0LL;
  v9 = 0LL;
  if ( *((_WORD *)this + 40) == 65 )
  {
    v10 = *((_DWORD *)this + 22);
    v11 = (const BYTE *)*((_QWORD *)this + 12);
  }
  else
  {
    if ( *((_WORD *)this + 28) != 65 )
      goto LABEL_10;
    v10 = *((_DWORD *)this + 16);
    v11 = (const BYTE *)*((_QWORD *)this + 9);
  }
  v9 = SHCreateMemStream(v11, v10);
LABEL_10:
  if ( v9 )
  {
    IconFromStreamWithWIC = CreateIconFromStreamWithWIC((struct IWICImagingFactory *)this, v9, a4, a4, a2);
    ((void (__fastcall *)(struct IStream *))v9->lpVtbl->Release)(v9);
  }
  else
  {
    IconFromStreamWithWIC = -2147024882;
  }
  if ( IconFromStreamWithWIC < 0 )
    return (unsigned int)IconFromStreamWithWIC;
LABEL_14:
  if ( !a3 )
    return (unsigned int)IconFromStreamWithWIC;
  *a3 = 0LL;
  v12 = 0LL;
  v13 = HIWORD(a4);
  if ( (_WORD)v13 == 16 && *((_WORD *)this + 28) == 65 )
  {
    v14 = *((_DWORD *)this + 16);
    v15 = (const BYTE *)*((_QWORD *)this + 9);
  }
  else
  {
    if ( *((_WORD *)this + 40) != 65 )
      goto LABEL_21;
    v14 = *((_DWORD *)this + 22);
    v15 = (const BYTE *)*((_QWORD *)this + 12);
  }
  v12 = SHCreateMemStream(v15, v14);
LABEL_21:
  if ( v12 )
  {
    IconFromStreamWithWIC = CreateIconFromStreamWithWIC((struct IWICImagingFactory *)this, v12, v13, a4, a3);
    if ( IconFromStreamWithWIC < 0 && a2 )
      DeleteObject(*a2);
    ((void (__fastcall *)(struct IStream *))v12->lpVtbl->Release)(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)IconFromStreamWithWIC;
}
