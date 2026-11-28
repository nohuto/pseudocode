/*
 * XREFs of ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801F8B3C
 * Callers:
 *     ?GetLogonConfigList@StartList@@SAXAEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@@Z @ 0x1801F92C0 (-GetLogonConfigList@StartList@@SAXAEAV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@A.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801F9F88 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18004BDEC (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18004CBC4 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x1801F60F8 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z @ 0x1801F62C4 (-AddTail@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x1801F65C4 (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x1801F736C (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F7960 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F8098 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z @ 0x1801F8948 (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z.c)
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z @ 0x1801FB268 (-Tokenize@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA-AV12@PEBGAEAH@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall StartList::BuildConfigList(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  _BYTE *v5; // rdx
  volatile signed __int32 *v6; // rcx
  int *v7; // rdi
  volatile signed __int32 *v8; // rbx
  char *v9; // [rsp+20h] [rbp-40h] BYREF
  LPCWSTR lpSubKey; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-30h] BYREF
  HKEY v12[4]; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+90h] [rbp+30h] BYREF
  int v14; // [rsp+98h] [rbp+38h] BYREF

  v11[1] = -2LL;
  v13 = 0;
  v14 = 44;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
    a1,
    &v9,
    &v14,
    &v13);
  while ( ATL::operator!=((unsigned __int16 **)&v9, v4) )
  {
    if ( *((_DWORD *)v9 - 4) )
    {
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        &lpSubKey,
        (__int64)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATs\\");
      ATL::CSimpleStringT<unsigned short,0>::Append((const void **)&lpSubKey, v9, *((_DWORD *)v9 - 4));
      memset(v12, 0, 24);
      if ( !(unsigned int)ATL::CRegKey::Open(v12, HKEY_LOCAL_MACHINE, lpSubKey, 0x20019u) )
        ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
          a2,
          (__int64)v9);
      ATL::CRegKey::Close(v12);
      ATL::CStringData::Release((ATL::CStringData *)(lpSubKey - 12));
    }
    v5 = *(_BYTE **)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
                      a1,
                      v11,
                      &v14,
                      &v13);
    v6 = (volatile signed __int32 *)(v5 - 24);
    v7 = (int *)(v9 - 24);
    if ( v5 - 24 != v9 - 24 )
    {
      if ( v7[4] >= 0 && *(_QWORD *)v6 == *(_QWORD *)v7 )
      {
        v8 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v6);
        ATL::CStringData::Release((ATL::CStringData *)v7);
        v9 = (char *)(v8 + 6);
      }
      else
      {
        ATL::CSimpleStringT<unsigned short,0>::SetString((const void **)&v9, v5, *((_DWORD *)v5 - 4));
      }
    }
    ATL::CStringData::Release((ATL::CStringData *)(v11[0] - 24LL));
  }
  ATL::CStringData::Release((ATL::CStringData *)(v9 - 24));
}
