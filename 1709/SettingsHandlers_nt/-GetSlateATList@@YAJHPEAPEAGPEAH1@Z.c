/*
 * XREFs of ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801F6B28
 * Callers:
 *     ?_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800712A0 (-_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18004BCBC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18004BDEC (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18004CBC4 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004E7A8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Add@?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAA_KAEBQEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@Z @ 0x18009CC30 (-Add@-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_PO.c)
 *     ?GetNext@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@AEAPEAU__POSITION@@@Z @ 0x1800A58DC (-GetNext@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x1801F7244 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801F7288 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x1801F7B30 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801F7BB8 (--1ATManager@@QEAA@XZ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801F7C38 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetSlateATList(__int64 a1, unsigned __int16 **a2, int *a3, int *a4)
{
  int *v4; // r15
  unsigned __int16 **v5; // r13
  int v6; // r12d
  LPVOID *v7; // rsi
  unsigned __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // r9
  char *v11; // rax
  char *v12; // r8
  int v13; // edx
  size_t v14; // r12
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // rax
  int v17; // edx
  int v18; // edi
  int *v19; // r9
  int v20; // edx
  unsigned __int64 v21; // rcx
  signed __int64 v22; // r8
  int v23; // r11d
  int v24; // eax
  __int64 v25; // r15
  unsigned __int64 i; // rdi
  unsigned int v28[2]; // [rsp+20h] [rbp-408h] BYREF
  int v29; // [rsp+28h] [rbp-400h]
  unsigned int v30[2]; // [rsp+30h] [rbp-3F8h] BYREF
  int v31; // [rsp+38h] [rbp-3F0h]
  LPVOID *v32; // [rsp+40h] [rbp-3E8h] BYREF
  unsigned __int64 v33; // [rsp+48h] [rbp-3E0h]
  __int64 v34; // [rsp+50h] [rbp-3D8h]
  int v35; // [rsp+58h] [rbp-3D0h]
  HKEY v36[3]; // [rsp+60h] [rbp-3C8h] BYREF
  unsigned int v37; // [rsp+78h] [rbp-3B0h] BYREF
  unsigned __int16 *v38; // [rsp+80h] [rbp-3A8h] BYREF
  int *v39; // [rsp+88h] [rbp-3A0h]
  unsigned __int16 **v40; // [rsp+90h] [rbp-398h]
  int *v41; // [rsp+98h] [rbp-390h]
  int *v42; // [rsp+A0h] [rbp-388h]
  __int64 v43; // [rsp+A8h] [rbp-380h]
  _BYTE v44[304]; // [rsp+B0h] [rbp-378h] BYREF
  unsigned __int16 v45[256]; // [rsp+1E0h] [rbp-248h] BYREF

  v43 = -2LL;
  v39 = a4;
  v4 = a3;
  v5 = a2;
  v40 = a2;
  v41 = a3;
  v42 = a4;
  v31 = 31;
  if ( !a2 || !a3 )
    return 2147500035LL;
  v6 = 0;
  *a3 = 0;
  v29 = -1;
  v45[0] = 0;
  memset(v36, 0, sizeof(v36));
  if ( !(unsigned int)ATL::CRegKey::Open(
                        v36,
                        HKEY_CURRENT_USER,
                        L"Control Panel\\Accessibility\\SlateLaunch\\",
                        0x20019u)
    && !(unsigned int)ATL::CRegKey::QueryDWORDValue((ATL::CRegKey *)v36, L"LaunchAT", v30) )
  {
    if ( v30[0] )
    {
      v28[0] = 256;
      if ( (unsigned int)ATL::CRegKey::QueryStringValue((ATL::CRegKey *)v36, L"ATapp", v45, v28) )
        v45[0] = 0;
    }
  }
  v7 = 0LL;
  v32 = 0LL;
  v8 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0;
  try
  {
    ATManager::ATManager((ATManager *)v44, 0);
    *(_QWORD *)v28 = *(_QWORD *)ATManager::GetAccommodations(v44);
    v18 = 0;
    while ( v6 >= 0 && *(_QWORD *)v28 )
    {
      v10 = *ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::GetNext(
               v9,
               (_QWORD **)v28);
      *(_QWORD *)v30 = v10;
      v11 = *(char **)(v10 + 40);
      if ( *((int *)v11 - 4) > 0 )
      {
        v12 = (char *)((char *)L"SystemSetting" - v11);
        do
        {
          v13 = *(unsigned __int16 *)&v12[(_QWORD)v11];
          v9 = (unsigned int)*(unsigned __int16 *)v11 - v13;
          if ( (_DWORD)v9 )
            break;
          v11 += 2;
        }
        while ( v13 );
        if ( (_DWORD)v9 )
        {
          v14 = *(_DWORD *)(*(_QWORD *)(v10 + 8) - 16LL) + 1;
          v15 = (unsigned __int16 *)CoTaskMemAlloc(2 * v14);
          v38 = v15;
          if ( v15 )
          {
            v6 = StringCchCopyW(v15, v14, *(size_t **)(*(_QWORD *)v30 + 8LL));
            if ( v6 >= 0 )
            {
              ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::Add(
                &v32,
                &v38);
              if ( !v45[0] )
                goto LABEL_24;
              v16 = v45;
              do
              {
                v17 = *(unsigned __int16 *)((char *)v16 + **(_QWORD **)v30 - (_QWORD)v45);
                v9 = (unsigned int)*v16 - v17;
                if ( (_DWORD)v9 )
                  break;
                ++v16;
              }
              while ( v17 );
              if ( (_DWORD)v9 )
              {
LABEL_24:
                v18 = v33;
              }
              else
              {
                v18 = v33;
                v29 = v33 - 1;
              }
              v8 = v33;
              v7 = v32;
              if ( v33 == 31 )
                break;
            }
          }
          else
          {
            v6 = -2147024882;
          }
        }
      }
    }
    ATManager::~ATManager((ATManager *)v44);
  }
  catch ( ATL::CAtlException v37 )
  {
    v28[0] = v37;
    v6 = v37;
    v8 = v33;
    v18 = v33;
    v7 = v32;
    v5 = v40;
    v4 = v41;
    v19 = v42;
    goto LABEL_30;
  }
  v19 = v39;
LABEL_30:
  if ( v6 < 0 )
  {
    *v4 = 0;
    v25 = v18;
    for ( i = 0LL; (__int64)i < v25; ++i )
    {
      if ( i >= v8 )
        ATL::AtlThrowImpl(-2147024809);
      CoTaskMemFree(v7[i]);
    }
  }
  else if ( v18 > 0 )
  {
    v20 = 0;
    v21 = 0LL;
    v22 = (char *)v7 - (char *)v5;
    v23 = v31;
    while ( 1 )
    {
      v24 = v18;
      if ( v23 < v18 )
        v24 = 31;
      if ( v20 >= v24 )
        break;
      if ( v21 >= v8 )
        ATL::AtlThrowImpl(-2147024809);
      *v5 = *(unsigned __int16 **)((char *)v5 + v22);
      ++v20;
      ++v21;
      ++v5;
    }
    *v4 = v18;
    if ( v19 )
      *v19 = v29;
  }
  if ( v7 )
    free(v7);
  ATL::CRegKey::Close(v36);
  return (unsigned int)v6;
}
