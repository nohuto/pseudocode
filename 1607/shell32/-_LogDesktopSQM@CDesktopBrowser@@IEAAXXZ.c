/*
 * XREFs of ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804B03B0
 * Callers:
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x1800CC1B0 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 *     ?_IsInBoxRegItems@CDesktopBrowser@@IEAAHPEBGPEAK@Z @ 0x18024FBE8 (-_IsInBoxRegItems@CDesktopBrowser@@IEAAHPEBGPEAK@Z.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x18026E934 (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     ?SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x180320318 (-SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x18044D7C0 (-GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z.c)
 *     ?_GetStartTime@@YAXPEAU_FILETIME@@@Z @ 0x1805695F4 (-_GetStartTime@@YAXPEAU_FILETIME@@@Z.c)
 */

void __fastcall CDesktopBrowser::_LogDesktopSQM(CDesktopBrowser *this)
{
  int v2; // r15d
  int SQMIDForPKEY; // r12d
  struct _DSA *v4; // rbx
  int v5; // esi
  int v6; // r13d
  int inserted; // edi
  CDesktopBrowser *v8; // rcx
  int v9; // eax
  signed int v10; // r12d
  _DWORD *v11; // rdi
  int v12; // r14d
  __int64 v13; // r15
  int v14; // ecx
  unsigned __int16 *ItemPtr; // rax
  unsigned int v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  CControlPanelCategoryFolder *v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  PWSTR ppszPath; // [rsp+58h] [rbp-A8h] BYREF
  struct _FILETIME pitem; // [rsp+60h] [rbp-A0h] BYREF
  struct _tagpropertykey v23; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v24[8448]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String1[264]; // [rsp+2180h] [rbp+2080h] BYREF

  v2 = 0;
  SQMIDForPKEY = -1;
  v4 = g_pfn_DSA_Create(8, 4);
  LODWORD(v17) = 0;
  v16[0] = 0;
  v5 = 0;
  v6 = 0;
  inserted = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    if ( *((_QWORD *)this + 20) )
    {
      ppszPath = 0LL;
      if ( SHGetKnownFolderPath(&FOLDERID_Profile, 0x4000u, 0LL, &ppszPath) < 0 )
        goto LABEL_31;
      inserted = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 20))(
                   *((_QWORD *)this + 20),
                   &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                   &v18);
      if ( inserted >= 0 )
      {
        inserted = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v18 + 64LL))(
                     v18,
                     0x80000000LL,
                     &GUID_000214f2_0000_0000_c000_000000000046,
                     &v20);
        if ( inserted >= 0 )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v20 + 24LL))(v20, 1LL, &pv) )
          {
            inserted = (*(__int64 (__fastcall **)(__int64, LPVOID, struct _FILETIME *))(*(_QWORD *)v18 + 88LL))(
                         v18,
                         pv,
                         &pitem);
            if ( inserted >= 0 )
            {
              inserted = DSA_InsertItem(v4, 0x7FFFFFFF, &pitem);
              if ( inserted >= 0
                && (*(int (__fastcall **)(__int64, GUID *, CControlPanelCategoryFolder **))(*(_QWORD *)v18 + 40LL))(
                     v18,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     &v17) >= 0 )
              {
                if ( DisplayNameOfW(v17, (const struct _ITEMID_CHILD *)pv, 0x8000LL, String1, 0x104u) >= 0 )
                {
                  if ( CompareStringOrdinal(String1, -1, ppszPath, -1, 1) == 2 )
                  {
                    ++v6;
                    ++v2;
                    v5 |= 2u;
                    v16[0] = v5;
                  }
                  else if ( String1[0] == 58 && String1[1] == 58 && String1[2] == 123 )
                  {
                    ++v6;
                    v9 = CDesktopBrowser::_IsInBoxRegItems(v8, String1, v16);
                    v5 = v16[0];
                    if ( v9 )
                      ++v2;
                  }
                }
                (*(void (__fastcall **)(CControlPanelCategoryFolder *))(*(_QWORD *)v17 + 16LL))(v17);
              }
            }
            CoTaskMemFree(pv);
          }
          LODWORD(v17) = v2;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          if ( inserted >= 0
            && (*(int (__fastcall **)(__int64, struct _tagpropertykey *, __int64))(*(_QWORD *)v18 + 224LL))(
                 v18,
                 &v23,
                 1LL) >= 0 )
          {
            SQMIDForPKEY = GetSQMIDForPKEY(&v23);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      CoTaskMemFree(ppszPath);
    }
    if ( inserted >= 0 )
    {
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_DesktopIconSize, 3359, *((_DWORD *)this + 77));
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_DesktopAutoArrange, 3358, *((unsigned __int8 *)this + 313));
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_DesktopAlignToGrid, 3357, *((unsigned __int8 *)this + 314));
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_SortyBy_Info, 3360, SQMIDForPKEY);
      v10 = *(_DWORD *)v4;
      v16[0] = *(_DWORD *)v4;
      memset_0(v24, 0, sizeof(v24));
      v11 = v24;
      v12 = 0;
      v13 = 0LL;
      do
      {
        v14 = 0;
        if ( v13 < v10 )
        {
          ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(v4, v12);
          v14 = *ItemPtr | (ItemPtr[2] << 16);
        }
        ++v12;
        v11[1] = v14;
        *v11 = 1;
        ++v13;
        v11 += 33;
      }
      while ( (unsigned __int64)v12 < 0x40 );
      SHTraceSQMStream(&Shell32_CDesktopBrowser_IconPositions_Info, 4712, (struct _SHSQM_STREAM_ENTRY *)v24, 0x40u);
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_WindowRegItem_Info, 4391, v5);
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_NonWindowRegItem_Info, 4390, v6 - (_DWORD)v17);
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_ItemCount_Info, 4713, v16[0]);
      _GetStartTime(&pitem);
      GetSystemTimeAsFileTime((LPFILETIME)&ppszPath);
      SHTraceSQMSetValue(
        &Shell32_CDesktopBrowser_ItemCount_Info,
        6376,
        ((unsigned __int64)ppszPath - *(_QWORD *)&pitem) / 0x23C34600);
    }
  }
LABEL_31:
  if ( v4 )
    DSA_Destroy(v4);
}
