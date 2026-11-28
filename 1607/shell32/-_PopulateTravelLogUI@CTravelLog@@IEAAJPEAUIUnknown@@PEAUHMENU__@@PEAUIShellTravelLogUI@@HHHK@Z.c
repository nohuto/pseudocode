/*
 * XREFs of ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x1803AE254
 * Callers:
 *     ?InsertMenuEntries@CTravelLog@@UEAAJPEAUIUnknown@@PEAUHMENU__@@HHHK@Z @ 0x1803AD1B0 (-InsertMenuEntries@CTravelLog@@UEAAJPEAUIUnknown@@PEAUHMENU__@@HHHK@Z.c)
 *     ?PopulateTravelLogUI@CTravelLog@@UEAAJPEAUIUnknown@@0HHK@Z @ 0x1803AD5A0 (-PopulateTravelLogUI@CTravelLog@@UEAAJPEAUIUnknown@@0HHK@Z.c)
 * Callees:
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x180049818 (-_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x1803ACBB4 (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x1803ACEE4 (-GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     ?_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z @ 0x1803AE044 (-_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z.c)
 *     SHGetFilterNameForIDList @ 0x1803AE794 (SHGetFilterNameForIDList.c)
 */

__int64 __fastcall CTravelLog::_PopulateTravelLogUI(
        CTravelLog *this,
        struct IUnknown *a2,
        HMENU a3,
        struct IShellTravelLogUI *a4,
        UINT a5,
        int a6,
        unsigned int a7,
        char a8)
{
  unsigned int v8; // esi
  unsigned int v9; // ebx
  __int64 v10; // rdi
  int v11; // r12d
  HMENU v12; // r14
  struct IUnknown *v13; // r9
  int v14; // r15d
  int v15; // r13d
  int v16; // r14d
  HMENU v17; // r12
  struct IShellTravelLogUI *v19; // rdi
  CTravelLog *v20; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  CTravelLog *v22; // rcx
  LPITEMIDLIST ID; // rax
  struct IUnknown *v24; // r12
  int v25; // r14d
  CTravelLog *v26; // r13
  CTravelLog *v27; // rcx
  struct IUnknown *v28; // r12
  CTravelLog *v29; // r13
  int v30; // r14d
  int v31; // esi
  struct CTravelEntry *v33; // [rsp+40h] [rbp-C0h] BYREF
  HMENU v34; // [rsp+48h] [rbp-B8h]
  struct IUnknown *v35; // [rsp+50h] [rbp-B0h]
  struct IShellTravelLogUI *v36; // [rsp+58h] [rbp-A8h]
  CTravelLog *v37; // [rsp+60h] [rbp-A0h]
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  __int64 v40; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v41[40]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v42[264]; // [rsp+D0h] [rbp-30h] BYREF

  v8 = a7;
  v9 = 0;
  v10 = a7 - a6 + 1;
  v36 = a4;
  v11 = a8 & 1;
  v34 = a3;
  LODWORD(v40) = v11;
  v12 = a3;
  v13 = a2;
  v35 = a2;
  v37 = this;
  v14 = 0;
  if ( (a8 & 1) != 0 )
    v10 = a7 - a6;
  v15 = a8 & 0x31;
  LODWORD(pidl) = v15;
  if ( v15 == 49 )
  {
    v16 = (int)v10 / 2;
    v10 = (unsigned int)(v10 - (int)v10 / 2);
  }
  else
  {
    if ( (a8 & 0x20) == 0 )
      goto LABEL_15;
    v16 = v10;
    v10 = 0LL;
  }
  LODWORD(pv) = v10;
  if ( v16 > 0 )
  {
    v17 = v34;
    v19 = v36;
    do
    {
      if ( (int)CTravelLog::_FindEntryByOffset(this, a2, v16, &v33) >= 0 )
      {
        CTravelEntry::GetDisplayName(v33, (char *)v41, 0x28u);
        if ( (int)CTravelLog::_InsertTravelLogItem(v20, v17, v19, a5, v8, v41, 4u) >= 0 )
          ++v14;
      }
      this = v37;
      --v16;
      --v8;
    }
    while ( v16 > 0 );
    v10 = (unsigned int)pv;
    v11 = v40;
    v15 = (int)pidl;
    v13 = v35;
  }
  v12 = v34;
LABEL_15:
  if ( v11 )
  {
    lpVtbl = v13->lpVtbl;
    v41[0] = 0;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           v13,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &v40) >= 0 )
    {
      pidl = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v40 + 112LL))(v40, &pidl) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned __int16 *, __int64))(*(_QWORD *)v40 + 24LL))(
               v40,
               0LL,
               v42,
               260LL) < 0 )
        {
          if ( pidl )
          {
            ID = ILFindLastID(pidl);
            if ( (int)SHGetFilterNameForIDList(ID, &pv) >= 0 )
            {
              StringCchCopyW((char *)v41, 40LL, (char *)pv);
              CoTaskMemFree(pv);
            }
            if ( !v41[0] )
              GetUnescapedUrlIfAppropriate(pidl, v41, 0x28u);
          }
        }
        else
        {
          StringCchCopyW((char *)v41, 40LL, (char *)v42);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
    }
    if ( v41[0] && (int)CTravelLog::_InsertTravelLogItem(v22, v12, v36, a5, v8, v41, 1u) >= 0 )
    {
      ++v14;
      --v8;
    }
  }
  if ( v15 == 49 )
  {
    if ( (int)v10 >= 1 )
    {
      v24 = v35;
      v25 = -1;
      v26 = v37;
      do
      {
        if ( (int)CTravelLog::_FindEntryByOffset(v26, v24, v25, &v33) >= 0 )
        {
          CTravelEntry::GetDisplayName(v33, (char *)v41, 0x28u);
          if ( (int)CTravelLog::_InsertTravelLogItem(v27, v34, v36, a5, v8, v41, 2u) >= 0 )
            ++v14;
        }
        --v25;
        --v8;
        --v10;
      }
      while ( v10 );
    }
  }
  else if ( (_DWORD)v10 )
  {
    v28 = v35;
    v29 = v37;
    v30 = -(int)v10;
    v31 = v8 - v10;
    do
    {
      if ( (int)CTravelLog::_FindEntryByOffset(v29, v28, v30, &v33) >= 0 )
      {
        CTravelEntry::GetDisplayName(v33, (char *)v41, 0x28u);
        if ( (int)CTravelLog::_InsertTravelLogItem((CTravelLog *)v41, v34, v36, a5, v31 + (int)v10, v41, 2u) >= 0 )
          ++v14;
      }
      ++v30;
      LODWORD(v10) = v10 - 1;
    }
    while ( (_DWORD)v10 );
  }
  LOBYTE(v9) = v14 <= 0;
  return v9;
}
