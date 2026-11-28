/*
 * XREFs of ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x180541030
 * Callers:
 *     ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z @ 0x18053F9D0 (-Load@CQuickLinks@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18051BAA4 (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x1805422AC (-_FixupAppDataDirectory@CISFBand@@IEAAXXZ.c)
 *     ?LoadPidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18054B648 (-LoadPidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CISFBand::Load(CISFBand *this, struct IStream *a2)
{
  struct IStreamVtbl *lpVtbl; // rax
  HRESULT PidlAsLink; // ebx
  int v6; // ecx
  __int16 v7; // ax
  int v8; // edx
  int v9; // ebx
  HRESULT v10; // eax
  int v12; // eax
  unsigned int v13; // eax
  char v14; // al
  _DWORD v15[8]; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v16[8]; // [rsp+40h] [rbp-10h] BYREF

  lpVtbl = a2->lpVtbl;
  memset(v15, 0, 28);
  PidlAsLink = ((__int64 (__fastcall *)(struct IStream *, _DWORD *, __int64, _BYTE *))lpVtbl->Read)(a2, v15, 4LL, v16);
  *((_DWORD *)this + 121) = 1;
  if ( PidlAsLink >= 0 )
  {
    if ( HIWORD(v15[0]) )
    {
      v9 = HIWORD(v15[0]);
      if ( HIWORD(v15[0]) > 0x1Cu )
        v9 = 28;
      v10 = ((__int64 (__fastcall *)(struct IStream *, _DWORD *, _QWORD, _BYTE *))a2->lpVtbl->Read)(
              a2,
              &v15[1],
              (unsigned int)(v9 - 4),
              v16);
      v8 = v15[2];
      PidlAsLink = v10;
      v7 = HIWORD(v15[0]);
      LOWORD(v6) = v15[1];
    }
    else
    {
      v6 = LOWORD(v15[0]);
      v15[0] = 1835042;
      v7 = 28;
      v8 = -1;
      v15[1] = v6;
      v15[2] = -1;
      LOWORD(v15[3]) = (v6 & 4) != 0 ? 2 : 1;
    }
    if ( PidlAsLink >= 0 )
    {
      if ( v7 == 8 )
      {
        v8 = -1;
        v7 = 12;
        v15[2] = -1;
        HIWORD(v15[0]) = 12;
      }
      if ( v7 == 12 )
      {
        LOWORD(v15[3]) = 2;
        if ( (v6 & 4) == 0 )
          LOWORD(v15[3]) = 1;
        v7 = 28;
        HIWORD(v15[0]) = 28;
      }
      if ( v7 == 20 )
      {
        v7 = 28;
        HIWORD(v15[0]) = 28;
      }
      if ( v7 == 16 )
      {
        v7 = 28;
        HIWORD(v15[0]) = 28;
      }
      if ( (unsigned __int16)v7 < 0x1Cu )
        return 2147500037LL;
      if ( (v6 & 2) != 0 )
        *((_DWORD *)this + 110) |= 1u;
      if ( (v6 & 0x40) != 0 )
        *((_DWORD *)this + 110) |= 0x100u;
      if ( (v6 & 0x80u) != 0 )
        *((_DWORD *)this + 120) |= 8u;
      if ( (v6 & 0x400) != 0 )
        *((_DWORD *)this + 120) |= 0x80u;
      if ( (v6 & 0x800) != 0 )
        *((_DWORD *)this + 110) |= 0x800u;
      if ( (v6 & 0x1000) != 0 )
        *((_DWORD *)this + 120) |= 0x200u;
      if ( (v6 & 0x200) != 0 )
      {
        v12 = v15[4];
        *((_DWORD *)this + 120) |= 0x20u;
        *((_DWORD *)this + 124) = v12;
      }
      if ( (v6 & 0x2000) != 0 )
      {
        v13 = v15[5];
        *((_DWORD *)this + 120) |= 0x40u;
        *(_QWORD *)((char *)this + 500) = __PAIR64__(v15[6], v13);
      }
      *((_DWORD *)this + 110) &= 0xE7FFFFFF;
      v14 = v15[3];
      *((_DWORD *)this + 120) |= 2u;
      *((_DWORD *)this + 110) |= (v14 & 3) << 27;
      *((_DWORD *)this + 127) = v8;
      if ( (v6 & 8) != 0 )
      {
        PidlAsLink = LoadPidlAsLink(*((struct IUnknown **)this - 3), a2, (struct _ITEMIDLIST_ABSOLUTE **)this + 35);
        CISFBand::_FixupAppDataDirectory((CISFBand *)((char *)this - 32));
        LOBYTE(v6) = v15[1];
      }
      if ( PidlAsLink >= 0 )
      {
        if ( (v6 & 1) != 0 )
          PidlAsLink = OleLoadFromStream(a2, &GUID_000214e6_0000_0000_c000_000000000046, (LPVOID *)this + 36);
        if ( PidlAsLink >= 0 )
        {
          PidlAsLink = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 9) + 376LL))((char *)this + 72);
          if ( PidlAsLink >= 0 && (v15[1] & 0x100) != 0 )
          {
            PidlAsLink = OrderList_LoadFromStream(a2, (struct _DPA **)this + 43, *((struct IShellFolder **)this + 36));
            if ( PidlAsLink >= 0 )
              *((_DWORD *)this + 110) |= 0x400u;
          }
        }
      }
      *((_DWORD *)this + 120) |= 0x2000u;
    }
  }
  return (unsigned int)PidlAsLink;
}
