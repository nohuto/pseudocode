/*
 * XREFs of ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1802398DC
 * Callers:
 *     ?_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800744A4 (-_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800544C0 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800545FC (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180055074 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Add@?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAA_KAEBQEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@Z @ 0x1800B0BC0 (-Add@-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_PO.c)
 *     ?GetNext@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@AEAPEAU__POSITION@@@Z @ 0x1800B9CBC (-GetNext@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x180239E08 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180239E4C (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x18023A444 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x18023A4CC (--1ATManager@@QEAA@XZ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x18023A54C (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetSlateATList(__int64 a1, unsigned __int16 **a2, int *a3, int *a4)
{
  int *v4; // rdi
  unsigned __int16 **v5; // r13
  int v6; // r15d
  LPVOID *v7; // rsi
  unsigned __int64 v8; // r14
  _QWORD *Next; // rax
  __int64 v10; // r12
  char *v11; // rax
  char *v12; // r8
  int v13; // edx
  int v14; // ecx
  size_t v15; // r15
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // rcx
  int v18; // edx
  int v19; // eax
  int v20; // r12d
  __int64 v21; // rcx
  int *v22; // r10
  int v23; // ecx
  int v24; // r8d
  unsigned __int64 v25; // rdx
  signed __int64 v26; // r9
  int v27; // eax
  __int64 v28; // r12
  unsigned __int64 i; // rdi
  int v31; // [rsp+24h] [rbp-404h]
  unsigned int v32[2]; // [rsp+28h] [rbp-400h] BYREF
  __int64 v33; // [rsp+30h] [rbp-3F8h]
  unsigned int v34[2]; // [rsp+38h] [rbp-3F0h] BYREF
  int v35; // [rsp+40h] [rbp-3E8h]
  void *Block; // [rsp+48h] [rbp-3E0h] BYREF
  unsigned __int64 v37; // [rsp+50h] [rbp-3D8h]
  __int64 v38; // [rsp+58h] [rbp-3D0h]
  int v39; // [rsp+60h] [rbp-3C8h]
  HKEY v40[3]; // [rsp+68h] [rbp-3C0h] BYREF
  int v41; // [rsp+80h] [rbp-3A8h] BYREF
  int *v42; // [rsp+88h] [rbp-3A0h]
  unsigned __int16 **v43; // [rsp+90h] [rbp-398h]
  int *v44; // [rsp+98h] [rbp-390h]
  int *v45; // [rsp+A0h] [rbp-388h]
  __int64 v46; // [rsp+A8h] [rbp-380h]
  _BYTE v47[304]; // [rsp+B0h] [rbp-378h] BYREF
  unsigned __int16 v48[256]; // [rsp+1E0h] [rbp-248h] BYREF

  v46 = -2LL;
  v42 = a4;
  v4 = a3;
  v5 = a2;
  v43 = a2;
  v44 = a3;
  v45 = a4;
  v35 = 31;
  if ( !a2 || !a3 )
    return 2147500035LL;
  v6 = 0;
  *a3 = 0;
  v33 = 0xFFFFFFFFLL;
  v31 = -1;
  v48[0] = 0;
  memset(v40, 0, sizeof(v40));
  if ( !(unsigned int)ATL::CRegKey::Open(
                        v40,
                        HKEY_CURRENT_USER,
                        L"Control Panel\\Accessibility\\SlateLaunch\\",
                        0x20019u)
    && !(unsigned int)ATL::CRegKey::QueryDWORDValue((ATL::CRegKey *)v40, L"LaunchAT", v34) )
  {
    if ( v34[0] )
    {
      v32[0] = 256;
      if ( (unsigned int)ATL::CRegKey::QueryStringValue((ATL::CRegKey *)v40, L"ATapp", v48, v32) )
        v48[0] = 0;
    }
  }
  v7 = 0LL;
  Block = 0LL;
  v8 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0;
  try
  {
    ATManager::ATManager((ATManager *)v47, 0);
    v21 = *(_QWORD *)ATManager::GetAccommodations(v47);
    *(_QWORD *)v32 = v21;
    while ( v6 >= 0 && v21 )
    {
      Next = ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::GetNext(
               v21,
               (_QWORD **)v32);
      v10 = *Next;
      v11 = *(char **)(*Next + 40LL);
      if ( *((int *)v11 - 4) > 0 )
      {
        v12 = (char *)((char *)L"SystemSetting" - v11);
        do
        {
          v13 = *(unsigned __int16 *)&v12[(_QWORD)v11];
          v14 = *(unsigned __int16 *)v11 - v13;
          if ( v14 )
            break;
          v11 += 2;
        }
        while ( v13 );
        if ( v14 )
        {
          v15 = *(_DWORD *)(*(_QWORD *)(v10 + 8) - 16LL) + 1;
          v16 = (unsigned __int16 *)CoTaskMemAlloc(2 * v15);
          *(_QWORD *)v34 = v16;
          if ( v16 )
          {
            v6 = StringCchCopyW(v16, v15, *(size_t **)(v10 + 8));
            if ( v6 >= 0 )
            {
              ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::Add(
                &Block,
                v34);
              if ( !v48[0] )
                goto LABEL_24;
              v17 = v48;
              do
              {
                v18 = *(unsigned __int16 *)((char *)v17 + *(_QWORD *)v10 - (_QWORD)v48);
                v19 = *v17 - v18;
                if ( v19 )
                  break;
                ++v17;
              }
              while ( v18 );
              if ( v19 )
              {
LABEL_24:
                v8 = v37;
                v20 = v33;
              }
              else
              {
                v8 = v37;
                v20 = v37 - 1;
                v33 = v37 - 1;
                v31 = v37 - 1;
              }
              v7 = (LPVOID *)Block;
              if ( v8 == 31 )
                goto LABEL_30;
            }
          }
          else
          {
            v6 = -2147024882;
          }
        }
      }
      v21 = *(_QWORD *)v32;
    }
    v20 = v33;
LABEL_30:
    ATManager::~ATManager((ATManager *)v47);
  }
  catch ( ATL::CAtlException v41 )
  {
    v6 = v41;
    v20 = v31;
    v8 = v37;
    v7 = (LPVOID *)Block;
    v5 = v43;
    v4 = v44;
    v22 = v45;
    goto LABEL_32;
  }
  v22 = v42;
LABEL_32:
  if ( v6 < 0 )
  {
    *v4 = 0;
    v28 = (int)v37;
    for ( i = 0LL; (__int64)i < v28; ++i )
    {
      if ( i >= v8 )
        ATL::AtlThrowImpl(-2147024809);
      CoTaskMemFree(v7[i]);
    }
  }
  else
  {
    v23 = v37;
    if ( (int)v37 > 0 )
    {
      v24 = 0;
      v25 = 0LL;
      v26 = (char *)v7 - (char *)v5;
      while ( 1 )
      {
        v27 = v23;
        if ( v35 < v23 )
          v27 = 31;
        if ( v24 >= v27 )
          break;
        if ( v25 >= v8 )
          ATL::AtlThrowImpl(-2147024809);
        *v5 = *(unsigned __int16 **)((char *)v5 + v26);
        ++v24;
        ++v25;
        ++v5;
      }
      *v4 = v23;
      if ( v22 )
        *v22 = v20;
    }
  }
  if ( v7 )
    free(v7);
  ATL::CRegKey::Close(v40);
  return (unsigned int)v6;
}
