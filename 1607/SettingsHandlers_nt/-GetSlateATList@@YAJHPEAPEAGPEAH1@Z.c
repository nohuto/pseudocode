/*
 * XREFs of ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x180295E5C
 * Callers:
 *     ?_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005CAE0 (-_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18004FC94 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18004FDE4 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800514E8 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Add@?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAA_KAEBQEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@Z @ 0x18009CD70 (-Add@-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_PO.c)
 *     ?GetNext@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@AEAPEAU__POSITION@@@Z @ 0x18009D5EC (-GetNext@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x18029622C (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180296274 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x180296988 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x180296A1C (--1ATManager@@QEAA@XZ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x180296AA0 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetSlateATList(__int64 a1, unsigned __int16 **a2, int *a3, int *a4)
{
  int *v4; // rdi
  unsigned __int16 **v5; // r12
  int v6; // r15d
  LPVOID *v7; // rsi
  unsigned __int64 v8; // r14
  _QWORD *Next; // rax
  __int64 v10; // r13
  char *v11; // rax
  char *v12; // r8
  int v13; // edx
  int v14; // ecx
  size_t v15; // r15
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // rcx
  int v18; // edx
  int v19; // eax
  int v20; // r13d
  __int64 v21; // rcx
  int *v22; // r10
  int v23; // ecx
  int v24; // r8d
  unsigned __int64 v25; // rdx
  signed __int64 v26; // r9
  int v27; // eax
  unsigned __int64 v28; // rdi
  __int64 v29; // r12
  int v31; // [rsp+24h] [rbp-404h]
  unsigned int v32[2]; // [rsp+30h] [rbp-3F8h] BYREF
  __int64 v33; // [rsp+38h] [rbp-3F0h]
  unsigned int v34[2]; // [rsp+40h] [rbp-3E8h] BYREF
  void *Block; // [rsp+48h] [rbp-3E0h] BYREF
  unsigned __int64 v36; // [rsp+50h] [rbp-3D8h]
  __int64 v37; // [rsp+58h] [rbp-3D0h]
  int v38; // [rsp+60h] [rbp-3C8h]
  HKEY v39[3]; // [rsp+68h] [rbp-3C0h] BYREF
  int v40; // [rsp+80h] [rbp-3A8h] BYREF
  int *v41; // [rsp+88h] [rbp-3A0h]
  unsigned __int16 **v42; // [rsp+90h] [rbp-398h]
  int *v43; // [rsp+98h] [rbp-390h]
  int *v44; // [rsp+A0h] [rbp-388h]
  __int64 v45; // [rsp+A8h] [rbp-380h]
  _BYTE v46[304]; // [rsp+B0h] [rbp-378h] BYREF
  unsigned __int16 v47[256]; // [rsp+1E0h] [rbp-248h] BYREF

  v45 = -2LL;
  v41 = a4;
  v4 = a3;
  v5 = a2;
  v42 = a2;
  v43 = a3;
  v44 = a4;
  if ( !a2 || !a3 )
    return 2147500035LL;
  v6 = 0;
  *a3 = 0;
  v33 = 0xFFFFFFFFLL;
  v31 = -1;
  v47[0] = 0;
  memset(v39, 0, sizeof(v39));
  if ( !(unsigned int)ATL::CRegKey::Open(
                        v39,
                        HKEY_CURRENT_USER,
                        L"Control Panel\\Accessibility\\SlateLaunch\\",
                        0x20019u)
    && !(unsigned int)ATL::CRegKey::QueryDWORDValue((ATL::CRegKey *)v39, L"LaunchAT", v34) )
  {
    if ( v34[0] )
    {
      v32[0] = 256;
      if ( (unsigned int)ATL::CRegKey::QueryStringValue((ATL::CRegKey *)v39, L"ATapp", v47, v32) )
        v47[0] = 0;
    }
  }
  v7 = 0LL;
  Block = 0LL;
  v8 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0;
  try
  {
    ATManager::ATManager((ATManager *)v46, 0);
    v21 = *(_QWORD *)ATManager::GetAccommodations(v46);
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
              if ( !v47[0] )
                goto LABEL_24;
              v17 = v47;
              do
              {
                v18 = *(unsigned __int16 *)((char *)v17 + *(_QWORD *)v10 - (_QWORD)v47);
                v19 = *v17 - v18;
                if ( v19 )
                  break;
                ++v17;
              }
              while ( v18 );
              if ( v19 )
              {
LABEL_24:
                v8 = v36;
                v20 = v33;
              }
              else
              {
                v8 = v36;
                v20 = v36 - 1;
                v33 = v36 - 1;
                v31 = v36 - 1;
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
    ATManager::~ATManager((ATManager *)v46);
  }
  catch ( ATL::CAtlException v40 )
  {
    v6 = v40;
    v20 = v31;
    v8 = v36;
    v7 = (LPVOID *)Block;
    v5 = v42;
    v4 = v43;
    v22 = v44;
    goto LABEL_32;
  }
  v22 = v41;
LABEL_32:
  if ( v6 < 0 )
  {
    *v4 = 0;
    v28 = 0LL;
    v29 = (int)v36;
    while ( (__int64)v28 < v29 )
    {
      if ( v28 >= v8 )
        ATL::AtlThrowImpl(-2147024809);
      CoTaskMemFree(v7[v28++]);
    }
  }
  else
  {
    v23 = v36;
    if ( (int)v36 > 0 )
    {
      v24 = 0;
      v25 = 0LL;
      v26 = (char *)v7 - (char *)v5;
      while ( 1 )
      {
        v27 = v23;
        if ( v23 > 31 )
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
  ATL::CRegKey::Close(v39);
  return (unsigned int)v6;
}
