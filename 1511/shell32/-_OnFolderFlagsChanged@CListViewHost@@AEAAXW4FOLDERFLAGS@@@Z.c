/*
 * XREFs of ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800EA9F8
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800EC7A0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x18003E84C (ImageList_Destroy.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetSetSettings @ 0x1800E13C0 (SHGetSetSettings.c)
 *     ?_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ @ 0x1800EBBA4 (-_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800EBE9C (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800ED7A0 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_ClearItemPositions@CListViewHost@@AEAAXXZ @ 0x180443874 (-_ClearItemPositions@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z @ 0x1804468A0 (-_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z.c)
 *     CreateCheckBoxImagelist @ 0x180564538 (CreateCheckBoxImagelist.c)
 */

void __fastcall CListViewHost::_OnFolderFlagsChanged(CListViewHost *this, enum FOLDERFLAGS a2)
{
  __int32 v2; // r15d
  unsigned int v4; // r9d
  _DWORD *v5; // rcx
  unsigned int v6; // r10d
  unsigned int v7; // r12d
  unsigned int v8; // r13d
  int v9; // r8d
  int v10; // eax
  int v11; // esi
  __int32 v12; // eax
  int v13; // eax
  int v14; // edx
  __int64 v15; // rdi
  __int64 v16; // rdi
  unsigned int WindowLongW; // eax
  __int64 v18; // rax
  struct _IMAGELIST *v19; // rsi
  int v20; // eax
  struct _IMAGELIST *v21; // rcx
  LONG v22; // eax
  unsigned int v23; // [rsp+30h] [rbp-50h]
  unsigned int pInvokeSetting; // [rsp+38h] [rbp-48h]
  struct _IMAGELIST *pvData; // [rsp+40h] [rbp-40h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v26; // [rsp+48h] [rbp-38h] BYREF

  v2 = *((_DWORD *)this + 89) ^ a2;
  *((_DWORD *)this + 89) = a2;
  if ( *((_QWORD *)this + 38) )
  {
    v4 = 0;
    v5 = &unk_18062CD84;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do
    {
      v10 = *(v5 - 1);
      if ( (v10 & v2) != 0 )
      {
        if ( (v4 |= *v5, v7 |= v5[1], (v12 = a2 & v10) != 0) && !v5[2] || !v12 && v5[2] )
        {
          v6 |= *v5;
          v8 |= v5[1];
        }
      }
      ++v9;
      v5 += 4;
    }
    while ( (unsigned __int64)v9 < 8 );
    v23 = v6;
    v11 = v2 & 0x801;
    pInvokeSetting = v4;
    if ( (v2 & 0x20000) != 0 )
    {
      v7 |= 0x20000u;
      if ( (a2 & 0x20000) != 0 )
        v8 |= 0x20000u;
      CListViewHost::_UpdateThumbnailSpacing(this);
      InvalidateRect(*((HWND *)this + 33), 0LL, 1);
    }
    if ( (v2 & 0x20000000) != 0 )
    {
      (*(void (__fastcall **)(_QWORD, struct _IMAGELIST **))(**((_QWORD **)this + 46) + 104LL))(
        *((_QWORD *)this + 46),
        &pvData);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 1104LL))(
        *((_QWORD *)this + 38),
        (*((_DWORD *)this + 89) & 0x20000000) != 0 ? (unsigned int)pvData : 0);
      if ( (*((_DWORD *)this + 70) & 0x800) != 0 )
        CListViewHost::_UpdateAllGroupUI(this, v14);
      v11 = v2 & 0x801;
    }
    if ( *((_DWORD *)this + 90) == 6 && (v2 & 0x2000000) != 0 )
    {
      memset_0(&v26.dwWin95Unused, 0, 0x24uLL);
      v15 = *((_QWORD *)this + 38);
      *(_DWORD *)&v26 = 40;
      v26.dwWin95Unused = 1;
      (*(void (__fastcall **)(__int64, struct $D321FDA48A4D82B6F6ABB6499405B63E *))(*(_QWORD *)v15 + 904LL))(v15, &v26);
      v16 = *((_QWORD *)this + 38);
      v26.uWin95Unused = (*((_DWORD *)this + 89) >> 23) & 4;
      (*(void (__fastcall **)(__int64, struct $D321FDA48A4D82B6F6ABB6499405B63E *))(*(_QWORD *)v16 + 912LL))(v16, &v26);
    }
    if ( (v2 & 0x1000) != 0 )
    {
      *(_DWORD *)&v26 ^= (*(_DWORD *)&v26 ^ (((*((_DWORD *)this + 89) >> 12) & 1) << 12)) & 0x1000;
      LODWORD(pvData) = (*(_DWORD *)&v26 >> 12) & 1;
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
        L"HideIcons",
        4u,
        &pvData,
        4u);
      SHGetSetSettings(&v26, 0x4000u, 1);
    }
    if ( v11 )
      CListViewHost::_ClearItemPositions(this);
    if ( pInvokeSetting )
    {
      SHSetWindowBits(*((_QWORD *)this + 33), 4294967280LL, pInvokeSetting, v23);
      if ( (v2 & 1) != 0 && (*((_BYTE *)this + 356) & 0x20) != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 424LL))(*((_QWORD *)this + 38), 0LL);
    }
    if ( (v2 & 0x40000) != 0 )
    {
      *((_DWORD *)this + 89) &= 0xF3FFFFFF;
    }
    else if ( (v2 & 0x4000000) != 0 )
    {
      *((_DWORD *)this + 89) &= 0xF7FBFFFF;
    }
    else if ( (v2 & 0x8000000) != 0 )
    {
      *((_DWORD *)this + 89) &= 0xFBFBFFFF;
    }
    if ( (v2 & 0xC048000) != 0 )
      CListViewHost::_UpdateSelectionMode(this);
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 38) + 648LL))(
        *((_QWORD *)this + 38),
        v7,
        v8,
        0LL);
      v13 = *((_DWORD *)this + 89);
      if ( (v13 & 4) != 0 )
      {
        if ( (v13 & 0x20) != 0 )
          CListViewHost::_UpdateThumbnailSpacing(this);
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 38) + 416LL))(*((_QWORD *)this + 38), 5LL);
      }
    }
    if ( (*((_DWORD *)this + 89) & v2 & 0x4000000) != 0 )
    {
      WindowLongW = GetWindowLongW(*((HWND *)this + 32), -20);
      v18 = CreateCheckBoxImagelist(0LL, L"Button", 3LL, (WindowLongW >> 22) & 1 | 6);
      v19 = (struct _IMAGELIST *)v18;
      if ( v18 )
      {
        v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct _IMAGELIST **))(**((_QWORD **)this + 38) + 48LL))(
                *((_QWORD *)this + 38),
                2LL,
                v18,
                &pvData);
        v21 = pvData;
        if ( v20 < 0 )
          v21 = v19;
        ImageList_Destroy(v21);
      }
    }
    if ( v2 < 0 )
    {
      v22 = GetWindowLongW(*((HWND *)this + 32), -20);
      SHSetWindowBits(
        *((_QWORD *)this + 33),
        4294967276LL,
        0x2000LL,
        *((_DWORD *)this + 89) >= 0 && (v22 & 0x400000) != 0 ? 0x2000 : 0);
    }
    CListViewHost::_UpdateArrangeFeedback(this);
  }
}
