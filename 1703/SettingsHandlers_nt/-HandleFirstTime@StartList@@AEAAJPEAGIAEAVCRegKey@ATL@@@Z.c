/*
 * XREFs of ?HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x18023C65C
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18023CBC4 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800545FC (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180054698 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180055074 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x180056394 (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x18008B890 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     StringLengthWorkerW @ 0x18008B978 (StringLengthWorkerW.c)
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1802294E8 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180239E4C (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180239EDC (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x18023AA28 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x18023B44C (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall StartList::HandleFirstTime(StartList *this, const BYTE *a2, __int64 a3, HKEY *a4)
{
  int v6; // ebx
  __int64 v7; // rcx
  USHORT v8; // dx
  int v9; // eax
  size_t v10; // rdx
  unsigned __int16 *v11; // rcx
  __int64 v12; // r8
  char *v13; // rax
  unsigned __int16 v14; // r9
  unsigned __int16 *v15; // rax
  size_t v16; // rbx
  unsigned __int16 *v17; // rcx
  __int64 v18; // rax
  char *v19; // rdx
  unsigned __int16 v20; // r8
  unsigned __int16 *v21; // rax
  HKEY v23; // [rsp+30h] [rbp-D0h]
  size_t pcchLength; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR v25; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR v26; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpFileName; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v28[4]; // [rsp+60h] [rbp-A0h] BYREF
  BYTE v29[528]; // [rsp+80h] [rbp-80h] BYREF

  v28[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x24u,
      &WPP_279edda14b523f5c823e492dfc1f5160_Traceguids,
      (const HSTRING__ *)a2);
  v6 = ATL::CRegKey::Create(
         a4,
         HKEY_CURRENT_USER,
         StartList::_accessibilityKeyString,
         (unsigned __int16 *)a4,
         0,
         3u,
         v23,
         (unsigned int *)&pcchLength);
  if ( v6 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      v8 = 37;
LABEL_8:
      WPP_SF_D(*(_QWORD *)(v7 + 16), v8, &WPP_279edda14b523f5c823e492dfc1f5160_Traceguids, v6);
      goto LABEL_9;
    }
    goto LABEL_9;
  }
  v6 = ATL::CRegKey::SetStringValue(a4, (const WCHAR *)StartList::_configuration, a2);
  if ( v6 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      v8 = 38;
      goto LABEL_8;
    }
LABEL_9:
    if ( v6 > 0 )
      return (unsigned __int16)v6 | 0x80070000;
    return (unsigned int)v6;
  }
  memset(v28, 0, 24);
  v9 = ATL::CRegKey::Open(
         v28,
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Folders",
         0x20019u);
  v6 = v9;
  if ( v9 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x27u, &WPP_279edda14b523f5c823e492dfc1f5160_Traceguids, v9);
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
  }
  else
  {
    memset_0(v29, 0, 0x208uLL);
    LODWORD(pcchLength) = 260;
    ATL::CRegKey::QueryStringValue(v28, (const WCHAR *)L"Startup", v29, (unsigned int *)&pcchLength);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      (const void **)&lpFileName,
      v29);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      (const void **)&v26,
      v29);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      (const void **)&v25,
      v29);
    ATL::CSimpleStringT<unsigned short,0>::Append((__int64)&lpFileName, (__int64)L"\\On-Screen Keyboard.lnk");
    ATL::CSimpleStringT<unsigned short,0>::Append((__int64)&v26, (__int64)L"\\Narrator.lnk");
    ATL::CSimpleStringT<unsigned short,0>::Append((__int64)&v25, (__int64)L"\\Magnifier.lnk");
    if ( GetFileAttributesW(lpFileName) != -1 )
    {
      StringCbCatW((STRSAFE_PCNZWCH)a2, 0x400uLL, (char *)L",osk");
      DeleteFileW(lpFileName);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x28u, &WPP_279edda14b523f5c823e492dfc1f5160_Traceguids);
    }
    if ( GetFileAttributesW(v26) != -1 )
    {
      if ( StringLengthWorkerW((STRSAFE_PCNZWCH)a2, 0x200uLL, &pcchLength) >= 0 )
      {
        v10 = 512 - pcchLength;
        v11 = (unsigned __int16 *)&a2[2 * pcchLength];
        if ( pcchLength != 512 )
        {
          v12 = 2147483646LL;
          v13 = (char *)((char *)L",Narrator" - (char *)v11);
          do
          {
            if ( !v12 )
              break;
            v14 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v13);
            if ( !v14 )
              break;
            *v11++ = v14;
            --v12;
            --v10;
          }
          while ( v10 );
        }
        v15 = v11 - 1;
        if ( v10 )
          v15 = v11;
        *v15 = 0;
      }
      DeleteFileW(v26);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x29u, &WPP_279edda14b523f5c823e492dfc1f5160_Traceguids);
    }
    if ( GetFileAttributesW(v25) != -1 )
    {
      if ( StringLengthWorkerW((STRSAFE_PCNZWCH)a2, 0x200uLL, &pcchLength) >= 0 )
      {
        v16 = 512 - pcchLength;
        v17 = (unsigned __int16 *)&a2[2 * pcchLength];
        if ( 512 != pcchLength )
        {
          v18 = 2147483646LL;
          v19 = (char *)((char *)L",magnifierpane" - (char *)v17);
          do
          {
            if ( !v18 )
              break;
            v20 = *(unsigned __int16 *)((char *)v17 + (_QWORD)v19);
            if ( !v20 )
              break;
            *v17++ = v20;
            --v18;
            --v16;
          }
          while ( v16 );
        }
        v21 = v17 - 1;
        if ( v16 )
          v21 = v17;
        *v21 = 0;
      }
      DeleteFileW(v25);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Au, &WPP_279edda14b523f5c823e492dfc1f5160_Traceguids);
    }
    v6 = 0;
    ATL::CStringData::Release((ATL::CStringData *)(v25 - 12));
    ATL::CStringData::Release((ATL::CStringData *)(v26 - 12));
    ATL::CStringData::Release((ATL::CStringData *)(lpFileName - 12));
  }
  ATL::CRegKey::Close(v28);
  return (unsigned int)v6;
}
