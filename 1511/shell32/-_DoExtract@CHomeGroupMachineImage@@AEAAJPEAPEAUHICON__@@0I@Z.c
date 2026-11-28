/*
 * XREFs of ?_DoExtract@CHomeGroupMachineImage@@AEAAJPEAPEAUHICON__@@0I@Z @ 0x1804A5244
 * Callers:
 *     ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1804A3C00 (-Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z @ 0x18050A2F0 (-CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall CHomeGroupMachineImage::_DoExtract(
        CHomeGroupMachineImage *this,
        HICON *a2,
        HICON *a3,
        unsigned int a4)
{
  int IconFromStreamWithWIC; // edi
  UINT v9; // edx
  const BYTE *v10; // rcx
  struct IStream *v11; // rax
  struct IWICImagingFactory *v12; // rcx
  bool v13; // r9
  struct IStream *v14; // r12
  unsigned int v15; // ebp
  UINT v16; // edx
  const BYTE *v17; // rcx
  struct IStream *v18; // rax
  struct IWICImagingFactory *v19; // rcx
  bool v20; // r9
  struct IStream *v21; // rsi

  if ( !a2 && !a3 )
    return (unsigned int)-2147024809;
  IconFromStreamWithWIC = 0;
  if ( a2 )
  {
    *a2 = 0LL;
    if ( *((_WORD *)this + 40) == 65 )
    {
      v9 = *((_DWORD *)this + 22);
      v10 = (const BYTE *)*((_QWORD *)this + 12);
    }
    else
    {
      if ( *((_WORD *)this + 28) != 65 )
        return (unsigned int)-2147024882;
      v9 = *((_DWORD *)this + 16);
      v10 = (const BYTE *)*((_QWORD *)this + 9);
    }
    v11 = SHCreateMemStream(v10, v9);
    v14 = v11;
    if ( !v11 )
      return (unsigned int)-2147024882;
    IconFromStreamWithWIC = CreateIconFromStreamWithWIC(v12, v11, (unsigned __int16)a4, v13, (HBITMAP)a2);
    ((void (__fastcall *)(struct IStream *))v14->lpVtbl->Release)(v14);
    if ( IconFromStreamWithWIC < 0 )
      return (unsigned int)IconFromStreamWithWIC;
  }
  if ( !a3 )
    return (unsigned int)IconFromStreamWithWIC;
  *a3 = 0LL;
  v15 = HIWORD(a4);
  if ( (_WORD)v15 == 16 && *((_WORD *)this + 28) == 65 )
  {
    v16 = *((_DWORD *)this + 16);
    v17 = (const BYTE *)*((_QWORD *)this + 9);
    goto LABEL_17;
  }
  if ( *((_WORD *)this + 40) != 65 )
    return (unsigned int)-2147024882;
  v16 = *((_DWORD *)this + 22);
  v17 = (const BYTE *)*((_QWORD *)this + 12);
LABEL_17:
  v18 = SHCreateMemStream(v17, v16);
  v21 = v18;
  if ( !v18 )
    return (unsigned int)-2147024882;
  IconFromStreamWithWIC = CreateIconFromStreamWithWIC(v19, v18, v15, v20, (HBITMAP)a3);
  if ( IconFromStreamWithWIC < 0 && a2 )
    DeleteObject(*a2);
  ((void (__fastcall *)(struct IStream *))v21->lpVtbl->Release)(v21);
  return (unsigned int)IconFromStreamWithWIC;
}
