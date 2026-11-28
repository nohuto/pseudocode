/*
 * XREFs of ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804A8A38
 * Callers:
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x1800768B0 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x180007624 (-SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ?_GetStartTime@@YAXPEAU_FILETIME@@@Z @ 0x1800A3028 (-_GetStartTime@@YAXPEAU_FILETIME@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x18022D7A0 (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x18044F79C (-GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z.c)
 *     ?_IsInBoxRegItems@CDesktopBrowser@@IEAAHPEBGPEAK@Z @ 0x1804A88E4 (-_IsInBoxRegItems@CDesktopBrowser@@IEAAHPEBGPEAK@Z.c)
 */

void __fastcall CDesktopBrowser::_LogDesktopSQM(CDesktopBrowser *this)
{
  CDesktopBrowser *v1; // r13
  int v2; // r15d
  struct _DSA *v3; // rbx
  int v4; // edi
  int v5; // r12d
  int inserted; // r14d
  int v7; // r13d
  CDesktopBrowser *v8; // rcx
  int v9; // eax
  int v10; // r12d
  int v11; // esi
  __int64 v12; // r14
  _DWORD *v13; // rdi
  int v14; // ecx
  unsigned __int16 *ItemPtr; // rax
  unsigned int v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  CControlPanelCategoryFolder *v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  __int64 pitem; // [rsp+60h] [rbp-A0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-98h] BYREF
  struct _tagpropertykey v24; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v25[8448]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR String1[264]; // [rsp+2190h] [rbp+2090h] BYREF

  SystemTimeAsFileTime = (_FILETIME)this;
  v1 = this;
  v2 = 0;
  LODWORD(pitem) = 0;
  v3 = g_pfn_DSA_Create(8, 4);
  v16[0] = 0;
  LODWORD(v17) = 0;
  v4 = -1;
  v5 = 0;
  v16[1] = -1;
  inserted = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    if ( *((_QWORD *)v1 + 20) )
    {
      ppszPath = 0LL;
      if ( SHGetKnownFolderPath(&FOLDERID_Profile, 0x4000u, 0LL, &ppszPath) < 0 )
        goto LABEL_32;
      inserted = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v1 + 20))(
                   *((_QWORD *)v1 + 20),
                   &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                   &v18);
      if ( inserted >= 0 )
      {
        inserted = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v18 + 64LL))(
                     v18,
                     0x80000000LL,
                     &GUID_000214f2_0000_0000_c000_000000000046,
                     &v21);
        if ( inserted >= 0 )
        {
          v7 = 0;
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v21 + 24LL))(v21, 1LL, &pv) )
          {
            inserted = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v18 + 88LL))(v18, pv, &pitem);
            if ( inserted >= 0 )
            {
              inserted = DSA_InsertItem(v3, 0x7FFFFFFF, &pitem);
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
                    ++v5;
                    ++v7;
                    v2 |= 2u;
                    v16[0] = v2;
                  }
                  else if ( String1[0] == 58 && String1[1] == 58 && String1[2] == 123 )
                  {
                    ++v5;
                    v9 = CDesktopBrowser::_IsInBoxRegItems(v8, String1, v16);
                    v2 = v16[0];
                    if ( v9 )
                      ++v7;
                  }
                }
                (*(void (__fastcall **)(CControlPanelCategoryFolder *))(*(_QWORD *)v17 + 16LL))(v17);
              }
            }
            CoTaskMemFree(pv);
          }
          LODWORD(pitem) = v7;
          LODWORD(v17) = v5;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          v1 = (CDesktopBrowser *)SystemTimeAsFileTime;
          if ( inserted >= 0
            && (*(int (__fastcall **)(__int64, struct _tagpropertykey *, __int64))(*(_QWORD *)v18 + 224LL))(
                 v18,
                 &v24,
                 1LL) >= 0 )
          {
            v16[1] = GetSQMIDForPKEY(&v24);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      CoTaskMemFree(ppszPath);
      v4 = v16[1];
    }
    if ( inserted >= 0 )
    {
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_DesktopIconSize, 3359, *((_DWORD *)v1 + 77));
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_DesktopAutoArrange, 3358, *((unsigned __int8 *)v1 + 313));
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_DesktopAlignToGrid, 3357, *((unsigned __int8 *)v1 + 314));
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_SortyBy_Info, 3360, v4);
      v10 = *(_DWORD *)v3;
      memset_0(v25, 0, sizeof(v25));
      v11 = 0;
      v12 = 0LL;
      v13 = v25;
      do
      {
        v14 = 0;
        if ( v12 < v10 )
        {
          ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(v3, v11);
          v14 = *ItemPtr | (ItemPtr[2] << 16);
        }
        ++v11;
        v13[1] = v14;
        *v13 = 1;
        ++v12;
        v13 += 33;
      }
      while ( (unsigned __int64)v11 < 0x40 );
      SHTraceSQMStream(&Shell32_CDesktopBrowser_IconPositions_Info, 4712, (struct _SHSQM_STREAM_ENTRY *)v25, 0x40u);
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_WindowRegItem_Info, 4391, v2);
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_NonWindowRegItem_Info, 4390, (_DWORD)v17 - pitem);
      SHTraceSQMSetValue(&Shell32_CDesktopBrowser_ItemCount_Info, 4713, v10);
      _GetStartTime((struct _FILETIME *)&ppszPath);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      SHTraceSQMSetValue(
        &Shell32_CDesktopBrowser_ItemCount_Info,
        6376,
        (*(_QWORD *)&SystemTimeAsFileTime - (_QWORD)ppszPath) / 0x23C34600uLL);
    }
  }
LABEL_32:
  if ( v3 )
    DSA_Destroy(v3);
}
