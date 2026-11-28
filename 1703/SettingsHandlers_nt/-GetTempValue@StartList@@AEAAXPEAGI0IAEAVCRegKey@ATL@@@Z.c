/*
 * XREFs of ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x18023C3A0
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18023CBC4 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180055074 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x18008B890 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetNext@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@AEAPEAU__POSITION@@@Z @ 0x1800B9CBC (-GetNext@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x180239E08 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ??0ATManager@@QEAA@XZ @ 0x18023A484 (--0ATManager@@QEAA@XZ.c)
 *     ??1ATManager@@QEAA@XZ @ 0x18023A4CC (--1ATManager@@QEAA@XZ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x18023A54C (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ?Compare@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z @ 0x18023AAE0 (-Compare@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StartList::GetTempValue(
        StartList *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int Data,
        HKEY *a6)
{
  HKEY *v9; // r14
  _QWORD *v10; // rcx
  LPCWSTR *v11; // rbx
  unsigned int v12; // eax
  __int64 v13; // rax
  const wchar_t *v14; // rcx
  _BYTE v15[352]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v16; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v17; // [rsp+1C0h] [rbp+C0h] BYREF

  v17 = a3;
  *a2 = 0;
  *a4 = 0;
  v9 = a6;
  if ( !(unsigned int)ATL::CRegKey::Open(
                        a6,
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AccessibilityTemp",
                        0x2001Fu) )
  {
    ATManager::ATManager((ATManager *)v15);
    v10 = *(_QWORD **)ATManager::GetAccommodations((__int64)v15);
    v16 = v10;
    while ( v16 )
    {
      v11 = (LPCWSTR *)*ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::GetNext(
                          (__int64)v10,
                          &v16);
      if ( (unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                           (unsigned __int16 **)v11 + 5,
                           (__int64)L"SystemSetting") )
      {
        if ( !ATL::CRegKey::QueryDWORDValue(v9, *v11, (BYTE *)&v17) )
        {
          v12 = v17;
          if ( (v17 & 2) != 0 )
          {
            *((_DWORD *)this + 62) = 1;
            v17 = v12 & 0xFFFFFFFD;
            Data = v12 & 0xFFFFFFFD;
            RegSetValueExW(*v9, *v11, 0, 4u, (const BYTE *)&Data, 4u);
            v13 = -1LL;
            if ( (v17 & 1) != 0 )
            {
              do
                ++v13;
              while ( a2[v13] );
              if ( v13 )
                StringCbCatW(a2, 0x400uLL, (char *)L",");
              v14 = a2;
            }
            else
            {
              do
                ++v13;
              while ( a4[v13] );
              if ( v13 )
                StringCbCatW(a4, 0x400uLL, (char *)L",");
              v14 = a4;
            }
            StringCbCatW(v14, 0x400uLL, (char *)*v11);
          }
        }
      }
    }
    ATManager::~ATManager((ATManager *)v15);
  }
}
