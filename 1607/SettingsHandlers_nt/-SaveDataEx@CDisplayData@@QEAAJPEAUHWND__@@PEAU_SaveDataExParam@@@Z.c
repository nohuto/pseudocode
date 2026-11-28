/*
 * XREFs of ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800DAE60
 * Callers:
 *     ?ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N@Z @ 0x1800BBB18 (-ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E9A8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_AnyUnSafeModeChange@CDisplayData@@AEAA_NXZ @ 0x1800DC728 (-_AnyUnSafeModeChange@CDisplayData@@AEAA_NXZ.c)
 *     ?_EnsureDXGIFactory@CDisplayData@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DDD44 (-_EnsureDXGIFactory@CDisplayData@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FindViewIndexFromPathIndex@CDisplayData@@AEAAHH@Z @ 0x1800DDF2C (-_FindViewIndexFromPathIndex@CDisplayData@@AEAAHH@Z.c)
 *     ?_GetAdapterInfoFromTargetIndex@CDisplayData@@AEAAPEBU_AdapterInfo@@H@Z @ 0x1800DE014 (-_GetAdapterInfoFromTargetIndex@CDisplayData@@AEAAPEBU_AdapterInfo@@H@Z.c)
 *     ?_IsPathActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF21C (-_IsPathActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_IsPathModified@CDisplayData@@AEAAHXZ @ 0x1800DF244 (-_IsPathModified@CDisplayData@@AEAAHXZ.c)
 *     ?_LegacySaveSettings@CDisplayData@@AEAAHPEAUHWND__@@@Z @ 0x1800DF5D4 (-_LegacySaveSettings@CDisplayData@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_TestSettingsHelper@CDisplayData@@AEAA_JPEAUDISPLAYCONFIG_PATH_INFO@@HPEAUDISPLAYCONFIG_MODE_INFO@@HIPEA_N@Z @ 0x1800E05E8 (-_TestSettingsHelper@CDisplayData@@AEAA_JPEAUDISPLAYCONFIG_PATH_INFO@@HPEAUDISPLAYCONFIG_MODE_IN.c)
 *     ?_ValidateData@CDisplayData@@AEAAXXZ @ 0x1800E0658 (-_ValidateData@CDisplayData@@AEAAXXZ.c)
 *     ?_ValidateSettings@CDisplayData@@AEAAXPEAUDISPLAYCONFIG_PATH_INFO@@HPEAUDISPLAYCONFIG_MODE_INFO@@H@Z @ 0x1800E06EC (-_ValidateSettings@CDisplayData@@AEAAXPEAUDISPLAYCONFIG_PATH_INFO@@HPEAUDISPLAYCONFIG_MODE_INFO@.c)
 *     ?OutputTechCmp@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@0@Z @ 0x18027BA0C (-OutputTechCmp@@YAHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@0@Z.c)
 *     DSA_GetItemPtr @ 0x1802913D0 (DSA_GetItemPtr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayData::SaveDataEx(CDisplayData *this, HWND a2, struct _SaveDataExParam *a3)
{
  __int64 v4; // rdi
  char v5; // r12
  LUID *AdapterInfoFromTargetIndex; // rax
  UINT32 *v7; // r15
  size_t v8; // rax
  DISPLAYCONFIG_PATH_INFO *v9; // rsi
  int *v10; // r13
  size_t v11; // rax
  struct DISPLAYCONFIG_MODE_INFO *v12; // rax
  struct DISPLAYCONFIG_MODE_INFO *v13; // r14
  int v14; // r12d
  int v15; // r12d
  DISPLAYCONFIG_PATH_SOURCE_INFO::$19D8EC6B78749C44D732B27D9D9C77B0 *p_modeInfoIdx; // rdi
  int v17; // edx
  int ViewIndexFromPathIndex; // eax
  LONG v19; // eax
  UINT32 flags; // r12d
  CDisplayData *v21; // rcx
  CDisplayData *v22; // rcx
  __int64 v23; // r13
  int v24; // r12d
  _DWORD *v25; // r15
  _DWORD *ItemPtr; // rax
  _DWORD *v27; // r9
  __int64 v28; // r9
  bool v29; // zf
  __int64 v30; // r11
  __int64 v31; // rcx
  enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY v32; // r9d
  __int64 v33; // rdi
  enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY v34; // edx
  int v35; // r11d
  UINT32 v36; // r8d
  LONG v37; // eax
  __int64 v38; // rcx
  unsigned int v39; // r13d
  DISPLAYCONFIG_PATH_SOURCE_INFO::$19D8EC6B78749C44D732B27D9D9C77B0 *v40; // rdi
  __int64 v41; // rsi
  int v42; // eax
  UINT32 *v43; // r13
  UINT32 v44; // r8d
  UINT32 v45; // r12d
  UINT32 v46; // r8d
  char v47; // al
  struct _SaveDataExParam *v48; // rax
  unsigned int v50; // [rsp+30h] [rbp-51h]
  unsigned int v51; // [rsp+30h] [rbp-51h]
  char v52; // [rsp+48h] [rbp-39h]
  char v53; // [rsp+49h] [rbp-38h]
  char v54; // [rsp+4Ah] [rbp-37h]
  char v55; // [rsp+4Bh] [rbp-36h]
  bool v56[4]; // [rsp+4Ch] [rbp-35h] BYREF
  int v57; // [rsp+50h] [rbp-31h]
  _DWORD *v58; // [rsp+58h] [rbp-29h] BYREF
  void *v59; // [rsp+60h] [rbp-21h] BYREF
  _DWORD *v60; // [rsp+68h] [rbp-19h] BYREF
  DISPLAYCONFIG_PATH_INFO *v61; // [rsp+70h] [rbp-11h]
  struct _SaveDataExParam *v62; // [rsp+78h] [rbp-9h]
  __int64 v63; // [rsp+80h] [rbp-1h]
  DISPLAYCONFIG_DEVICE_INFO_HEADER setPacket; // [rsp+88h] [rbp+7h] BYREF
  int v65; // [rsp+9Ch] [rbp+1Bh]

  v63 = -2LL;
  v62 = a3;
  LODWORD(v4) = -2147467259;
  v5 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v59 = 0LL;
  if ( *((_BYTE *)this + 22) != *((_BYTE *)this + 23) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
    if ( (int)CDisplayData::_EnsureDXGIFactory(this, &GUID_ea9dbf1a_c88e_4486_854a_98aa0138f30c, &v59) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v59 + 32LL))(v59, *((unsigned __int8 *)this + 22));
      v55 = 1;
    }
  }
  if ( *((_BYTE *)this + 19) )
  {
    if ( (int)CDisplayData::_LegacySaveSettings(this, a2) >= 0 )
      LODWORD(v4) = 0;
    goto LABEL_108;
  }
  if ( (*(unsigned int (__fastcall **)(CDisplayData *, HWND))(*(_QWORD *)this + 288LL))(this, a2) )
  {
    AdapterInfoFromTargetIndex = (LUID *)CDisplayData::_GetAdapterInfoFromTargetIndex(this, *((_DWORD *)this + 27));
    if ( AdapterInfoFromTargetIndex )
    {
      setPacket.type = DISPLAYCONFIG_DEVICE_INFO_SET_TARGET_PERSISTENCE;
      setPacket.size = 24;
      setPacket.adapterId = *AdapterInfoFromTargetIndex;
      setPacket.id = *((_DWORD *)this + 28);
      v65 ^= ((unsigned __int8)v65 ^ *((_BYTE *)this + 116)) & 1;
      LODWORD(v4) = DisplayConfigSetDeviceInfo(&setPacket);
      if ( (int)v4 > 0 )
        LODWORD(v4) = (unsigned __int16)v4 | 0x80070000;
      if ( (int)v4 >= 0 )
        (*(void (__fastcall **)(CDisplayData *))(*(_QWORD *)this + 48LL))(this);
    }
    goto LABEL_108;
  }
  if ( !(unsigned int)CDisplayData::_IsPathModified(this) )
  {
    LODWORD(v4) = 0;
    goto LABEL_108;
  }
  CDisplayData::_ValidateData(this);
  v7 = (UINT32 *)((char *)this + 24);
  v8 = 72LL * *((unsigned int *)this + 6);
  if ( !is_mul_ok(*((unsigned int *)this + 6), 0x48uLL) )
    v8 = -1LL;
  v9 = (DISPLAYCONFIG_PATH_INFO *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  v61 = v9;
  v10 = (int *)((char *)this + 28);
  v11 = (unsigned __int64)*((unsigned int *)this + 7) << 6;
  if ( !is_mul_ok(*((unsigned int *)this + 7), 0x40uLL) )
    v11 = -1LL;
  v12 = (struct DISPLAYCONFIG_MODE_INFO *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v9 && v12 )
  {
    memcpy_0(v9, *((const void **)this + 7), 72LL * *v7);
    memcpy_0(v13, *((const void **)this + 8), (unsigned __int64)(unsigned int)*v10 << 6);
    v14 = (*(__int64 (__fastcall **)(CDisplayData *))(*(_QWORD *)this + 304LL))(this);
    v57 = v14;
    if ( v14 || CDisplayData::_AnyUnSafeModeChange(this) )
    {
      v52 = 1;
      if ( v14 )
      {
        v15 = 0;
        if ( (int)*v7 > 0 )
        {
          p_modeInfoIdx = (DISPLAYCONFIG_PATH_SOURCE_INFO::$19D8EC6B78749C44D732B27D9D9C77B0 *)&v9->sourceInfo.modeInfoIdx;
          do
          {
            p_modeInfoIdx->modeInfoIdx = -1;
            if ( CDisplayData::_IsPathActive(this, v15, 0) )
            {
              ViewIndexFromPathIndex = CDisplayData::_FindViewIndexFromPathIndex(this, v17);
              if ( ViewIndexFromPathIndex >= 0 )
                LOWORD(p_modeInfoIdx->modeInfoIdx) = ViewIndexFromPathIndex;
            }
            p_modeInfoIdx[5].modeInfoIdx = -1;
            ++v15;
            p_modeInfoIdx += 18;
          }
          while ( v15 < (int)*v7 );
        }
        v19 = SetDisplayConfig(*v7, v9, 0, 0LL, 0xA050u);
        v4 = v19;
        if ( !v19 )
        {
          flags = 41104;
          operator delete[](v13);
          v13 = 0LL;
          goto LABEL_64;
        }
        v14 = v57;
      }
    }
    else
    {
      v52 = 0;
    }
    memcpy_0(v9, *((const void **)this + 7), 72LL * *v7);
    CDisplayData::_ValidateSettings(v21, v9, *v7, v13, *v10);
    v4 = CDisplayData::_TestSettingsHelper(v22, v9, *v7, v13, *v10, v50, v56);
    if ( v4 )
    {
      if ( v14 )
      {
        v58 = 0LL;
        v23 = 0LL;
        v24 = 0;
        if ( *((int *)this + 25) <= 0 )
          goto LABEL_61;
        v25 = 0LL;
        do
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), v24);
          v27 = ItemPtr;
          if ( *(_BYTE *)ItemPtr )
          {
            if ( ItemPtr[1] == 2
              && CDisplayData::_IsPathActive(this, ItemPtr[3], 1)
              && CDisplayData::_IsPathActive(this, v27[4], 1) )
            {
              v25 = v27;
            }
            else if ( v27[1] == 1 && !CDisplayData::_IsPathActive(this, v27[3], 1) )
            {
              v23 = v28;
            }
          }
          ++v24;
        }
        while ( v24 < *((_DWORD *)this + 25) );
        v58 = v25;
        v29 = v25 == 0LL;
        v7 = (UINT32 *)((char *)this + 24);
        if ( v29 || !v23 )
        {
LABEL_61:
          v10 = (int *)((char *)this + 28);
        }
        else
        {
          v30 = (int)v58[3];
          v31 = *((_QWORD *)this + 7);
          v32 = *(_DWORD *)(v31 + 72 * v30 + 36);
          v33 = (int)v58[4];
          v34 = *(_DWORD *)(v31 + 72 * v33 + 36);
          if ( v32 == 0x80000000
            || v32 == DISPLAYCONFIG_OUTPUT_TECHNOLOGY_DISPLAYPORT_EMBEDDED
            || v32 == DISPLAYCONFIG_OUTPUT_TECHNOLOGY_UDI_EMBEDDED )
          {
            v9[v30].flags &= ~1u;
          }
          else if ( v34 == 0x80000000
                 || v34 == DISPLAYCONFIG_OUTPUT_TECHNOLOGY_DISPLAYPORT_EMBEDDED
                 || v34 == DISPLAYCONFIG_OUTPUT_TECHNOLOGY_UDI_EMBEDDED )
          {
            v9[v33].flags &= ~1u;
          }
          else
          {
            if ( (int)OutputTechCmp(v32, v34) < 0 )
              v35 = v33;
            v31 = 9LL * v35;
            v9[v35].flags &= ~1u;
          }
          v10 = (int *)((char *)this + 28);
          v4 = CDisplayData::_TestSettingsHelper((CDisplayData *)v31, v9, *v7, v13, *((_DWORD *)this + 7), v51, v56);
        }
      }
      if ( v4 )
        goto LABEL_100;
    }
    flags = 33440;
LABEL_64:
    if ( v4 )
      goto LABEL_100;
    if ( v13 )
      v36 = *v10;
    else
      v36 = 0;
    v37 = SetDisplayConfig(*v7, v9, v36, v13, flags);
    v38 = v37;
    if ( v37 )
    {
      if ( v57 )
      {
        v43 = (UINT32 *)((char *)this + 28);
      }
      else
      {
        v39 = 0;
        if ( (int)*v7 > 0 )
        {
          v40 = (DISPLAYCONFIG_PATH_SOURCE_INFO::$19D8EC6B78749C44D732B27D9D9C77B0 *)&v9->sourceInfo.modeInfoIdx;
          v41 = -12LL - (_QWORD)v9;
          do
          {
            if ( (v40[14].modeInfoIdx & 1) != 0
              && *((_WORD *)&v40->1 + 1) != 0xFFFF
              && *(_WORD *)((char *)&v40[3].1 + v41 + *((_QWORD *)this + 5) + 2) != 0xFFFF )
            {
              (*(void (__fastcall **)(CDisplayData *, _QWORD, _DWORD **, __int64))(*(_QWORD *)this + 168LL))(
                this,
                v39,
                &v60,
                1LL);
              (*(void (__fastcall **)(CDisplayData *, _QWORD, _DWORD **, _QWORD))(*(_QWORD *)this + 168LL))(
                this,
                v39,
                &v58,
                0LL);
              if ( v60 == v58 )
              {
                v40->modeInfoIdx |= 0xFFFF0000;
                v40[5].modeInfoIdx = -1;
                v42 = CDisplayData::_FindViewIndexFromPathIndex(this, v39);
                if ( v42 >= 0 && LOWORD(v40->modeInfoIdx) == 0xFFFF )
                  LOWORD(v40->modeInfoIdx) = v42;
              }
            }
            ++v39;
            v40 += 18;
          }
          while ( (int)v39 < (int)*v7 );
          v9 = v61;
        }
        v43 = (UINT32 *)((char *)this + 28);
        if ( v13 )
          v44 = *v43;
        else
          v44 = 0;
        v38 = SetDisplayConfig(*v7, v9, v44, v13, flags);
      }
      if ( v38 )
      {
        v45 = flags | 0x400;
        if ( v13 )
          v46 = *v43;
        else
          v46 = 0;
        v4 = SetDisplayConfig(*v7, v9, v46, v13, v45);
        v47 = 1;
        v53 = 1;
        if ( v4 )
        {
          SetDisplayConfig(
            *v7,
            *((DISPLAYCONFIG_PATH_INFO **)this + 5),
            *v43,
            *((DISPLAYCONFIG_MODE_INFO **)this + 6),
            0x82A0u);
LABEL_100:
          v5 = v52;
          if ( (int)v4 > 0 )
            LODWORD(v4) = (unsigned __int16)v4 | 0x80070000;
          goto LABEL_103;
        }
LABEL_94:
        LODWORD(v4) = 0;
        v5 = v52;
        if ( v52
          && v47
          && !v57
          && !QueryDisplayConfig(
                0x11u,
                v7,
                *((DISPLAYCONFIG_PATH_INFO **)this + 7),
                v43,
                *((DISPLAYCONFIG_MODE_INFO **)this + 8),
                0LL)
          && !CDisplayData::_AnyUnSafeModeChange(this) )
        {
          v5 = 0;
          v54 = 1;
        }
        goto LABEL_103;
      }
    }
    else
    {
      v43 = (UINT32 *)((char *)this + 28);
    }
    v47 = 0;
    goto LABEL_94;
  }
  LODWORD(v4) = -2147024882;
LABEL_103:
  if ( v9 )
    operator delete[](v9);
  if ( v13 )
    operator delete[](v13);
LABEL_108:
  v48 = v62;
  *(_BYTE *)v62 = v5;
  *((_BYTE *)v48 + 1) = v53;
  *((_BYTE *)v48 + 2) = v54;
  *((_BYTE *)v48 + 3) = v55;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
  return (unsigned int)v4;
}
