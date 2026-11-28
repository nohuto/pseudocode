/*
 * XREFs of ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804212D8
 * Callers:
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x18004F710 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 *     ?_IsInBoxRegItems@CDesktopBrowser@@IEAAHPEBGPEAK@Z @ 0x1801803D0 (-_IsInBoxRegItems@CDesktopBrowser@@IEAAHPEBGPEAK@Z.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1801AD3D0 (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     ?SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x180271CE8 (-SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x1803BF720 (-GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z.c)
 */

void __fastcall CDesktopBrowser::_LogDesktopSQM(CDesktopBrowser *this)
{
  struct _DSA *v2; // rdi
  int v3; // r15d
  int v4; // esi
  int inserted; // ebx
  int v6; // r13d
  int SQMIDForPKEY; // r12d
  CDesktopBrowser *v8; // rcx
  int v9; // eax
  int v10; // r12d
  unsigned int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // r15
  _DWORD *v14; // rbx
  int v15; // ecx
  unsigned __int16 *ItemPtr; // rax
  unsigned int v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  CControlPanelCategoryFolder *v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  PWSTR ppszPath; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE pitem[8]; // [rsp+60h] [rbp-A0h] BYREF
  struct _tagpropertykey v24; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v25[8448]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String1[264]; // [rsp+2180h] [rbp+2080h] BYREF

  v2 = g_pfn_DSA_Create(8, 4);
  v3 = 0;
  v4 = 0;
  LODWORD(v18) = 0;
  v17[0] = 0;
  inserted = v2 == 0LL ? 0x8007000E : 0;
  v6 = 0;
  SQMIDForPKEY = -1;
  if ( v2 && *((_QWORD *)this + 19) )
  {
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath(&FOLDERID_Profile, 0x4000u, 0LL, &ppszPath) < 0 )
      goto LABEL_34;
    inserted = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 19))(
                 *((_QWORD *)this + 19),
                 &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                 &v19);
    if ( inserted >= 0 )
    {
      inserted = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v19 + 64LL))(
                   v19,
                   0x80000000LL,
                   &GUID_000214f2_0000_0000_c000_000000000046,
                   &v21);
      if ( inserted >= 0 )
      {
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v21 + 24LL))(v21, 1LL, &pv) )
        {
          inserted = (*(__int64 (__fastcall **)(__int64, LPVOID, _BYTE *))(*(_QWORD *)v19 + 88LL))(v19, pv, pitem);
          if ( inserted >= 0 )
          {
            inserted = DSA_InsertItem(v2, 0x7FFFFFFF, pitem);
            if ( inserted >= 0
              && (*(int (__fastcall **)(__int64, GUID *, CControlPanelCategoryFolder **))(*(_QWORD *)v19 + 40LL))(
                   v19,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   &v18) >= 0 )
            {
              if ( DisplayNameOfW(v18, (const struct _ITEMID_CHILD *)pv, 0x8000LL, String1, 0x104u) >= 0 )
              {
                if ( CompareStringOrdinal(String1, -1, ppszPath, -1, 1) == 2 )
                {
                  ++v6;
                  ++v3;
                  v4 |= 2u;
                  v17[0] = v4;
                }
                else if ( String1[0] == 58 && String1[1] == 58 && String1[2] == 123 )
                {
                  ++v6;
                  v9 = CDesktopBrowser::_IsInBoxRegItems(v8, String1, v17);
                  v4 = v17[0];
                  if ( v9 )
                    ++v3;
                }
              }
              (*(void (__fastcall **)(CControlPanelCategoryFolder *))(*(_QWORD *)v18 + 16LL))(v18);
            }
          }
          CoTaskMemFree(pv);
        }
        LODWORD(v18) = v3;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        if ( inserted >= 0
          && (*(int (__fastcall **)(__int64, struct _tagpropertykey *, __int64))(*(_QWORD *)v19 + 224LL))(
               v19,
               &v24,
               1LL) >= 0 )
        {
          SQMIDForPKEY = GetSQMIDForPKEY(&v24);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    CoTaskMemFree(ppszPath);
  }
  if ( inserted >= 0 )
  {
    SHTraceSQMSetValue(&Shell32_CDesktopBrowser_DesktopIconSize, 3359, *((_DWORD *)this + 72));
    SHTraceSQMSetValue(&Shell32_CDesktopBrowser_DesktopAutoArrange, 3358, *((unsigned __int8 *)this + 292));
    SHTraceSQMSetValue(&Shell32_CDesktopBrowser_DesktopAlignToGrid, 3357, *((unsigned __int8 *)this + 293));
    SHTraceSQMSetValue(&Shell32_CDesktopBrowser_SortyBy_Info, 3360, SQMIDForPKEY);
    if ( v2 )
      v10 = *(_DWORD *)v2;
    else
      v10 = 0;
    memset_0(v25, 0, sizeof(v25));
    v11 = 0;
    v12 = v10;
    v13 = 0LL;
    v14 = v25;
    do
    {
      v15 = 0;
      if ( v13 < v12 )
      {
        ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(v2, v11);
        v15 = *ItemPtr | (ItemPtr[2] << 16);
        v12 = v10;
      }
      v14[1] = v15;
      ++v11;
      *v14 = 1;
      ++v13;
      v14 += 33;
    }
    while ( v11 < 0x40 );
    SHTraceSQMStream(&Shell32_CDesktopBrowser_IconPositions_Info, 4712, (struct _SHSQM_STREAM_ENTRY *)v25, 0x40u);
    SHTraceSQMSetValue(&Shell32_CDesktopBrowser_WindowRegItem_Info, 4391, v4);
    SHTraceSQMSetValue(&Shell32_CDesktopBrowser_NonWindowRegItem_Info, 4390, v6 - (_DWORD)v18);
    SHTraceSQMSetValue(&Shell32_CDesktopBrowser_ItemCount_Info, 4713, v10);
    ppszPath = 0LL;
    GetSystemTimeAsFileTime((LPFILETIME)&ppszPath);
    SHTraceSQMSetValue(&Shell32_CDesktopBrowser_ItemCount_Info, 6376, (unsigned __int64)ppszPath / 0x23C34600);
  }
LABEL_34:
  if ( v2 )
    DSA_Destroy(v2);
}
