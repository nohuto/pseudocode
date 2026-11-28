/*
 * XREFs of ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800BC448
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800BE2F0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 * Callees:
 *     ?_ClearItemPositions@CListViewHost@@AEAAXXZ @ 0x180022220 (-_ClearItemPositions@CListViewHost@@AEAAXXZ.c)
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 *     ?_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ @ 0x1800BD640 (-_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800BD8D0 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800BF320 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ImageList_Destroy @ 0x18011FEA0 (ImageList_Destroy.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z @ 0x180449220 (-_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z.c)
 *     CreateCheckBoxImagelist @ 0x180530718 (CreateCheckBoxImagelist.c)
 */

void __fastcall CListViewHost::_OnFolderFlagsChanged(CListViewHost *this, enum FOLDERFLAGS a2)
{
  __int32 v2; // edi
  unsigned int v4; // r12d
  _DWORD *v5; // rcx
  unsigned int v6; // r13d
  unsigned int v7; // esi
  unsigned int v8; // r14d
  int v9; // r8d
  int v10; // eax
  int v11; // eax
  __int32 v12; // eax
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int WindowLongW; // eax
  __int64 v17; // rax
  struct _IMAGELIST *v18; // rsi
  int v19; // eax
  struct _IMAGELIST *v20; // rcx
  LONG v21; // eax
  struct _IMAGELIST *pvData; // [rsp+30h] [rbp-40h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v23; // [rsp+38h] [rbp-38h] BYREF

  v2 = *((_DWORD *)this + 89) ^ a2;
  *((_DWORD *)this + 89) = a2;
  if ( *((_QWORD *)this + 38) )
  {
    v4 = 0;
    v5 = &unk_1806141E4;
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
        CListViewHost::_UpdateAllGroupUI(this, v13);
    }
    if ( *((_DWORD *)this + 90) == 6 && (v2 & 0x2000000) != 0 )
    {
      memset_0(&v23.dwWin95Unused, 0, 0x24uLL);
      v14 = *((_QWORD *)this + 38);
      *(_DWORD *)&v23 = 40;
      v23.dwWin95Unused = 1;
      (*(void (__fastcall **)(__int64, struct $D321FDA48A4D82B6F6ABB6499405B63E *))(*(_QWORD *)v14 + 904LL))(v14, &v23);
      v15 = *((_QWORD *)this + 38);
      v23.uWin95Unused = (*((_DWORD *)this + 89) >> 23) & 4;
      (*(void (__fastcall **)(__int64, struct $D321FDA48A4D82B6F6ABB6499405B63E *))(*(_QWORD *)v15 + 912LL))(v15, &v23);
    }
    if ( (v2 & 0x1000) != 0 )
    {
      *(_DWORD *)&v23 ^= (*(_DWORD *)&v23 ^ (((*((_DWORD *)this + 89) >> 12) & 1) << 12)) & 0x1000;
      LODWORD(pvData) = (*(_DWORD *)&v23 >> 12) & 1;
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
        L"HideIcons",
        4u,
        &pvData,
        4u);
      SHGetSetSettings(&v23, 0x4000u, 1);
    }
    if ( (v2 & 0x801) != 0 )
      CListViewHost::_ClearItemPositions(this);
    if ( v4 )
    {
      SHSetWindowBits(*((_QWORD *)this + 33), 4294967280LL, v4, v6);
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
      v11 = *((_DWORD *)this + 89);
      if ( (v11 & 4) != 0 )
      {
        if ( (v11 & 0x20) != 0 )
          CListViewHost::_UpdateThumbnailSpacing(this);
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 38) + 416LL))(*((_QWORD *)this + 38), 5LL);
      }
    }
    if ( (*((_DWORD *)this + 89) & v2 & 0x4000000) != 0 )
    {
      WindowLongW = GetWindowLongW(*((HWND *)this + 32), -20);
      v17 = CreateCheckBoxImagelist(0LL, L"Button", 3LL, (WindowLongW >> 22) & 1 | 6);
      v18 = (struct _IMAGELIST *)v17;
      if ( v17 )
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct _IMAGELIST **))(**((_QWORD **)this + 38) + 48LL))(
                *((_QWORD *)this + 38),
                2LL,
                v17,
                &pvData);
        v20 = pvData;
        if ( v19 < 0 )
          v20 = v18;
        ImageList_Destroy(v20);
      }
    }
    if ( v2 < 0 )
    {
      v21 = GetWindowLongW(*((HWND *)this + 32), -20);
      SHSetWindowBits(
        *((_QWORD *)this + 33),
        4294967276LL,
        0x2000LL,
        (v21 & 0x400000) != 0 && *((_DWORD *)this + 89) >= 0 ? 0x2000 : 0);
    }
    CListViewHost::_UpdateArrangeFeedback(this);
  }
}
