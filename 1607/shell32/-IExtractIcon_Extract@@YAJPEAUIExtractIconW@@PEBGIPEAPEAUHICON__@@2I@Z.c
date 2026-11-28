/*
 * XREFs of ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x180042754
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C3E5C (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x1802DC16C (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 * Callees:
 *     ?Extract@CExtractIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180042BA0 (-Extract@CExtractIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IExtractIcon_Extract(
        struct IExtractIconW *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  HICON *p_hIcon; // rdi
  unsigned int v9; // ecx
  HRESULT (__stdcall *GetIconLocation)(IExtractIconW *, UINT, PWSTR, UINT, int *, UINT *); // rax
  unsigned int v11; // eax
  unsigned int v12; // ebx
  HICON hIcon; // [rsp+40h] [rbp-28h] BYREF

  p_hIcon = a5;
  hIcon = 0LL;
  if ( a5 )
  {
    v9 = a6;
  }
  else
  {
    p_hIcon = &hIcon;
    v9 = (unsigned __int16)a6 | 0x100000;
  }
  GetIconLocation = this->lpVtbl[2].GetIconLocation;
  if ( (char *)GetIconLocation == (char *)CExtractIconBase::Extract )
    v11 = CExtractIconBase::Extract((CExtractIconBase *)this, a2, a3, a4, p_hIcon, v9);
  else
    v11 = ((__int64 (__fastcall *)(struct IExtractIconW *, const unsigned __int16 *))GetIconLocation)(this, a2);
  v12 = v11;
  if ( !v11 && p_hIcon == &hIcon )
  {
    DestroyIcon(hIcon);
    if ( a4 )
    {
      if ( !*a4 )
        return (unsigned int)-2147467259;
    }
  }
  return v12;
}
