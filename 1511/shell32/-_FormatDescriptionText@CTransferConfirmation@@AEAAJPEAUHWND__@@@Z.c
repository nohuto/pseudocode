/*
 * XREFs of ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803DBE8C
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1803DCEA8 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z @ 0x1803D93D0 (-ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_FormatDescriptionText(CTransferConfirmation *this, HWND a2)
{
  HWND DlgItem; // rax
  int v5; // eax
  va_list v6; // rcx
  int v7; // eax
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // rax
  unsigned int v10; // r8d
  unsigned int v11; // eax
  const wchar_t **v12; // rcx
  const wchar_t *v13; // rax
  void *v14; // rcx
  unsigned int lpBuffer; // [rsp+20h] [rbp-E0h]
  unsigned int lpBuffera; // [rsp+20h] [rbp-E0h]
  unsigned int lpBufferb; // [rsp+20h] [rbp-E0h]
  tagRECT Rect; // [rsp+40h] [rbp-C0h] BYREF
  va_list Arguments; // [rsp+50h] [rbp-B0h] BYREF
  const wchar_t *v21; // [rsp+58h] [rbp-A8h]
  const wchar_t *v22; // [rsp+60h] [rbp-A0h]
  const wchar_t *v23; // [rsp+68h] [rbp-98h]
  const wchar_t *v24; // [rsp+70h] [rbp-90h]
  unsigned __int16 v25; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v26[526]; // [rsp+82h] [rbp-7Eh] BYREF
  unsigned __int16 v27; // [rsp+290h] [rbp+190h] BYREF
  _BYTE v28[526]; // [rsp+292h] [rbp+192h] BYREF
  unsigned __int16 v29; // [rsp+4A0h] [rbp+3A0h] BYREF
  _BYTE v30[526]; // [rsp+4A2h] [rbp+3A2h] BYREF

  DlgItem = GetDlgItem(a2, 16779);
  GetClientRect(DlgItem, &Rect);
  Arguments = (va_list)L"<%1 NULL:NameDest>";
  v21 = L"<%2 NULL:NameItem>";
  v25 = 0;
  v22 = L"<%3 NULL:OpText>";
  v23 = L"<%4 NULL:Owner>";
  v24 = L"<%5 NULL:Error>";
  memset_0(v26, 0, 0x206uLL);
  v5 = ClipName(
         a2,
         *((HFONT *)this + 20),
         Rect.right - Rect.left,
         (char *)&v25,
         lpBuffer,
         *((unsigned __int16 **)this + 38));
  v27 = 0;
  v6 = (va_list)&v25;
  if ( !v5 )
    v6 = Arguments;
  Arguments = v6;
  memset_0(v28, 0, 0x206uLL);
  v7 = ClipName(
         a2,
         *((HFONT *)this + 20),
         Rect.right - Rect.left,
         (char *)&v27,
         lpBuffera,
         *((unsigned __int16 **)this + 44));
  v29 = 0;
  v8 = &v27;
  if ( !v7 )
    v8 = (unsigned __int16 *)v21;
  v21 = v8;
  memset_0(v30, 0, 0x206uLL);
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
  {
    if ( !(unsigned int)ClipName(
                          a2,
                          *((HFONT *)this + 20),
                          Rect.right - Rect.left,
                          (char *)&v29,
                          lpBufferb,
                          *((unsigned __int16 **)this + 11)) )
      goto LABEL_11;
    v9 = &v29;
  }
  else
  {
    v9 = (unsigned __int16 *)v22;
    if ( *((_QWORD *)this + 11) )
      v9 = (unsigned __int16 *)*((_QWORD *)this + 11);
  }
  v22 = v9;
LABEL_11:
  v10 = *((_DWORD *)this + 96);
  v11 = 0;
  if ( v10 )
  {
    v12 = (const wchar_t **)((char *)this + 320);
    while ( !*v12 )
    {
      ++v11;
      v12 += 6;
      if ( v11 >= v10 )
        goto LABEL_17;
    }
    v23 = *v12;
  }
LABEL_17:
  v13 = v24;
  if ( *((_QWORD *)this + 28) )
    v13 = (const wchar_t *)*((_QWORD *)this + 28);
  v14 = (void *)*((_QWORD *)this + 27);
  v24 = v13;
  LocalFree(v14);
  FormatMessageW(0x2500u, *((LPCVOID *)this + 24), 0, 0, (LPWSTR)this + 108, 0, &Arguments);
  return 0LL;
}
