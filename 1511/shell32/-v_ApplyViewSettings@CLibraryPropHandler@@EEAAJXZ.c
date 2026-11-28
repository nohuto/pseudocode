/*
 * XREFs of ?v_ApplyViewSettings@CLibraryPropHandler@@EEAAJXZ @ 0x1804DC250
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_GetIconColumnWidth@CLibraryPropHandler@@AEAAIXZ @ 0x1804D9A9C (-_GetIconColumnWidth@CLibraryPropHandler@@AEAAIXZ.c)
 */

__int64 __fastcall CLibraryPropHandler::v_ApplyViewSettings(CLibraryPropHandler *this)
{
  int v2; // esi
  CLibraryPropHandler *v3; // rcx
  HWND DlgItem; // rax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+28h] [rbp-E0h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-D8h] BYREF
  int v9; // [rsp+48h] [rbp-C0h] BYREF
  int v10; // [rsp+4Ch] [rbp-BCh] BYREF
  int v11; // [rsp+54h] [rbp-B4h]
  WCHAR Buffer[84]; // [rsp+60h] [rbp-A8h] BYREF
  int v13; // [rsp+108h] [rbp+0h] BYREF
  int v14; // [rsp+10Ch] [rbp+4h] BYREF
  int v15; // [rsp+114h] [rbp+Ch]
  int v16; // [rsp+1C8h] [rbp+C0h] BYREF
  _DWORD v17[47]; // [rsp+1CCh] [rbp+C4h] BYREF
  __int128 v18; // [rsp+288h] [rbp+180h] BYREF
  int v19; // [rsp+298h] [rbp+190h]
  PROPERTYKEY v20; // [rsp+29Ch] [rbp+194h]

  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 44))(
         *((_QWORD *)this + 44),
         &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v7);
  if ( v2 >= 0 )
  {
    v18 = PKEY_DefaultSaveLocationIconContainer;
    v19 = 11;
    v20 = PKEY_ItemNameDisplay;
    v2 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v7 + 56LL))(v7, &v18, 2LL);
    if ( v2 >= 0 )
    {
      v16 = 184;
      memset_0(v17, 0, 0xB4uLL);
      v17[2] = CLibraryPropHandler::_GetIconColumnWidth(v3);
      v17[0] = 1;
      v2 = (*(__int64 (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)v7 + 24LL))(
             v7,
             &PKEY_DefaultSaveLocationIconContainer,
             &v16);
      if ( v2 >= 0 )
      {
        v13 = 184;
        memset_0(&v14, 0, 0xB4uLL);
        v14 = 1;
        (*(void (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)v7 + 32LL))(
          v7,
          &PKEY_DefaultSaveLocationIconContainer,
          &v13);
        DlgItem = GetDlgItem(*((HWND *)this + 53), 34657);
        GetWindowRect(DlgItem, &Rect);
        v5 = Rect.right - Rect.left;
        v9 = 184;
        memset_0(&v10, 0, 0xB4uLL);
        if ( v15 + 2 < v5 )
          v11 = v5 - v15 - 2;
        else
          v11 = -1;
        v10 = 9;
        if ( (unsigned int)(LoadStringW(g_hinst, 0x875Du, Buffer, 80) - 1) <= 0x4F )
          v2 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, int *))(*(_QWORD *)v7 + 24LL))(
                 v7,
                 &PKEY_ItemNameDisplay,
                 &v9);
        else
          v2 = -2147024774;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v2;
}
