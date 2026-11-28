/*
 * XREFs of sub_140029280 @ 0x140029280
 * Callers:
 *     <none>
 * Callees:
 *     _get_image_app_type @ 0x140029AD8 (_get_image_app_type.c)
 *     _matherr @ 0x140029CF0 (_matherr.c)
 */

// write access to const memory has been detected, the output may be wrong!
__int64 sub_140029280()
{
  int v0; // eax
  int v1; // eax
  bool v2; // zf
  _crt_app_type image_app_type; // eax

  if ( _ImageBase.e_magic != 23117 || *(_DWORD *)((char *)&_ImageBase.e_magic + _ImageBase.e_lfanew) != 17744 )
    goto LABEL_2;
  v1 = *(unsigned __int16 *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew);
  if ( v1 != 267 )
  {
    if ( v1 == 523 )
    {
      v0 = 0;
      if ( *(_DWORD *)&byte_140000040[_ImageBase.e_lfanew + 68] <= 0xEu )
        goto LABEL_11;
      v2 = *(int *)((char *)&dword_1400000F8 + _ImageBase.e_lfanew) == 0;
      goto LABEL_10;
    }
LABEL_2:
    v0 = 0;
    goto LABEL_11;
  }
  v0 = 0;
  if ( *(_DWORD *)&byte_140000040[_ImageBase.e_lfanew + 52] <= 0xEu )
    goto LABEL_11;
  v2 = *(_DWORD *)&byte_140000040[_ImageBase.e_lfanew + 168] == 0;
LABEL_10:
  LOBYTE(v0) = !v2;
LABEL_11:
  dword_140078D80 = v0;
  image_app_type = (unsigned int)get_image_app_type(2LL);
  __set_app_type(image_app_type);
  _onexitend = -1LL;
  _onexitbegin = -1LL;
  _fmode = fmode;
  _commode = commode;
  matherr(*(struct _exception **)&_commode);
  if ( !_defaultmatherr )
    __setusermatherr(matherr);
  return 0LL;
}
