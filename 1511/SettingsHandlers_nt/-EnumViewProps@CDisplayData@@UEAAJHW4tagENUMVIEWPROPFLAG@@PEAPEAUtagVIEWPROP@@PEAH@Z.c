/*
 * XREFs of ?EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z @ 0x1800D3530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     memcpy_0 @ 0x18000E494 (memcpy_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180025C0C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_InsertViewProp@@YAHPEAUtagVIEWPROP@@PEBU1@HH_N@Z @ 0x1800D9CA4 (-_InsertViewProp@@YAHPEAUtagVIEWPROP@@PEBU1@HH_N@Z.c)
 *     ?_ModeSupportsStereo@CDisplayData@@AEAA_NHKK@Z @ 0x1800DA88C (-_ModeSupportsStereo@CDisplayData@@AEAA_NHKK@Z.c)
 *     ?_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z @ 0x1800DAA08 (-_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z.c)
 *     ?BppToPixelFmt@@YA?AW4DISPLAYCONFIG_PIXELFORMAT@@K@Z @ 0x1800DBBE8 (-BppToPixelFmt@@YA-AW4DISPLAYCONFIG_PIXELFORMAT@@K@Z.c)
 *     ?CcdGetDisplayGdiViewName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@@Z @ 0x18020DF18 (-CcdGetDisplayGdiViewName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@@Z.c)
 *     ?CcdGetDisplayPreferredMode@@YAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_PREFERRED_MODE@@@Z @ 0x18020DF7C (-CcdGetDisplayPreferredMode@@YAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_PREFERRED_MODE@@@Z.c)
 *     ?CcdGetDisplayTargetName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z @ 0x18020E0E8 (-CcdGetDisplayTargetName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z.c)
 *     DPA_GetPtr @ 0x18021DC70 (DPA_GetPtr.c)
 */

signed int __fastcall CDisplayData::EnumViewProps(__int64 *a1, int a2, BOOL a3, _QWORD *a4, int *a5)
{
  int *v5; // r12
  BOOL v6; // eax
  INT_PTR v7; // rdi
  int v9; // r13d
  bool v10; // r8
  bool v11; // r9
  PVOID Ptr; // rdi
  unsigned int v13; // esi
  int v14; // r14d
  int v15; // edx
  unsigned __int16 *v16; // r8
  char *v17; // r9
  __int64 v18; // r11
  unsigned __int16 v19; // ax
  struct DISPLAYCONFIG_PATH_INFO *v20; // rax
  __int64 v21; // rcx
  struct DISPLAYCONFIG_PATH_INFO *v22; // r12
  int v23; // esi
  int v24; // r14d
  __int64 v25; // rdi
  char v26; // al
  __int64 v27; // rcx
  DWORD v28; // edi
  unsigned int v29; // ecx
  unsigned int v30; // edx
  DWORD v31; // r14d
  char v32; // si
  char v33; // bl
  int v34; // eax
  DWORD v35; // r9d
  char v36; // r8
  __int64 v37; // r8
  __int64 v38; // rdx
  int v39; // r9d
  int v40; // r9d
  int inserted; // eax
  signed int result; // eax
  HLOCAL v43; // rax
  char v44; // [rsp+30h] [rbp-D0h]
  char v45; // [rsp+31h] [rbp-CFh]
  char v46; // [rsp+32h] [rbp-CEh]
  char v47; // [rsp+33h] [rbp-CDh]
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  int v49; // [rsp+40h] [rbp-C0h] BYREF
  int v50; // [rsp+44h] [rbp-BCh]
  int v51; // [rsp+48h] [rbp-B8h]
  BOOL v52; // [rsp+4Ch] [rbp-B4h]
  int v53; // [rsp+50h] [rbp-B0h]
  int v54; // [rsp+54h] [rbp-ACh]
  int *v55; // [rsp+58h] [rbp-A8h]
  int v56; // [rsp+60h] [rbp-A0h]
  char v57[4]; // [rsp+64h] [rbp-9Ch] BYREF
  _QWORD *v58; // [rsp+68h] [rbp-98h]
  __int16 dmPelsWidth; // [rsp+70h] [rbp-90h] BYREF
  __int16 dmPelsHeight; // [rsp+72h] [rbp-8Eh]
  int v61; // [rsp+74h] [rbp-8Ch]
  enum DISPLAYCONFIG_PIXELFORMAT v62; // [rsp+78h] [rbp-88h] BYREF
  int v63; // [rsp+80h] [rbp-80h]
  struct _LUID *p_adapterId; // [rsp+88h] [rbp-78h] BYREF
  int v65; // [rsp+90h] [rbp-70h]
  int v66; // [rsp+94h] [rbp-6Ch]
  DISPLAYCONFIG_SOURCE_DEVICE_NAME v67; // [rsp+A0h] [rbp-60h] BYREF
  DEVMODEW DevMode; // [rsp+100h] [rbp+0h] BYREF
  DISPLAYCONFIG_TARGET_DEVICE_NAME v69; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE Src[2]; // [rsp+390h] [rbp+290h] BYREF
  char v71; // [rsp+392h] [rbp+292h] BYREF

  v5 = a5;
  v6 = a3;
  v7 = a2;
  LOBYTE(v6) = (a3 & 2) != 0;
  *a4 = 0LL;
  v52 = v6;
  v58 = a4;
  v50 = a2;
  v55 = a5;
  v9 = 0;
  *a5 = 0;
  memset_0(Src, 0, 0x7D0uLL);
  if ( *((_BYTE *)a1 + 18) )
  {
    Ptr = g_pfn_DPA_GetPtr((HDPA)a1[19], v7);
    v13 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 112LL))(Ptr, 0LL);
    v14 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 200LL))(Ptr, 0LL);
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, struct _LUID **, _QWORD))(*a1 + 160))(
           a1,
           (unsigned int)v50,
           &p_adapterId,
           0LL) >= 0
      && (*(int (__fastcall **)(PVOID, _QWORD, HLOCAL *, int *))(*(_QWORD *)Ptr + 120LL))(Ptr, v13, &hMem, &v49) >= 0 )
    {
      v15 = v49;
      if ( (unsigned __int64)v49 >= 0x64 )
        v15 = 100;
      v49 = v15;
      if ( v15 > 0 )
      {
        v16 = (unsigned __int16 *)hMem;
        v17 = &v71;
        v18 = (unsigned int)v15;
        do
        {
          if ( v15 == 1
            || v16[2] >= 0x258u && *v16 >= 0x320u
            || *v16 >= 0x258u && v16[2] >= 0x320u
            || *v16 == v65 - (_DWORD)p_adapterId && v16[2] == v66 - HIDWORD(p_adapterId) )
          {
            v19 = v16[2];
            ++v9;
            *(_DWORD *)(v17 + 2) = 0;
            *((_WORD *)v17 - 1) = v19;
            *(_WORD *)v17 = *v16;
            *(_DWORD *)(v17 + 14) = v14;
            v17 += 20;
          }
          v16 += 4;
          --v18;
        }
        while ( v18 );
      }
      LocalFree(hMem);
      v5 = v55;
    }
    *v5 = v9;
    goto LABEL_116;
  }
  v20 = CDisplayData::_PathFromViewIndex((CDisplayData *)a1, v7, v10, v11);
  v21 = *a1;
  v22 = v20;
  p_adapterId = &v20->sourceInfo.adapterId;
  (*(void (__fastcall **)(__int64 *, _QWORD, int *, _QWORD))(v21 + 176))(a1, (unsigned int)v7, &v49, 0LL);
  (*(void (__fastcall **)(__int64 *, _QWORD, char *, __int64))(*a1 + 176))(a1, (unsigned int)v7, v57, 1LL);
  v23 = 0;
  v24 = 0;
  v54 = 0;
  v46 = (v57[0] ^ v49) & 1;
  v25 = 0LL;
  v26 = 1;
  v51 = 0;
  v44 = 1;
  if ( *((_DWORD *)a1 + 6) )
  {
    while ( 1 )
    {
      if ( !v26 )
      {
LABEL_31:
        v51 = v24;
        v54 = v23;
        break;
      }
      v27 = a1[7];
      if ( (*(_BYTE *)(v27 + 72 * v25 + 68) & 1) != 0
        && *(_QWORD *)(v27 + 72 * v25) == *(_QWORD *)&v22->sourceInfo.adapterId
        && *(_DWORD *)(v27 + 72 * v25 + 8) == v22->sourceInfo.id
        && !CcdGetDisplayTargetName(*(struct _LUID *)(v27 + 72 * v25 + 20), *(_DWORD *)(v27 + 72 * v25 + 28), &v69) )
      {
        if ( (*(_BYTE *)&v69.flags.0 & 4) == 0
          || CcdGetDisplayPreferredMode(
               *(struct _LUID *)(a1[7] + 72 * v25 + 20),
               *(_DWORD *)(a1[7] + 72 * v25 + 28),
               (struct DISPLAYCONFIG_TARGET_PREFERRED_MODE *)&v67) )
        {
          goto LABEL_38;
        }
        if ( v23 )
        {
          if ( (v23 != *(_DWORD *)v67.viewGdiDeviceName || v24 != *(_DWORD *)&v67.viewGdiDeviceName[2])
            && (v24 != *(_DWORD *)v67.viewGdiDeviceName || v23 != *(_DWORD *)&v67.viewGdiDeviceName[2]) )
          {
LABEL_38:
            v26 = 0;
            v44 = 0;
            goto LABEL_30;
          }
        }
        else
        {
          v23 = *(_DWORD *)v67.viewGdiDeviceName;
          v24 = *(_DWORD *)&v67.viewGdiDeviceName[2];
        }
      }
      v26 = v44;
LABEL_30:
      v25 = (unsigned int)(v25 + 1);
      if ( (unsigned int)v25 >= *((_DWORD *)a1 + 6) )
        goto LABEL_31;
    }
  }
  v28 = 600;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, HLOCAL *, __int64))(*a1 + 168))(a1, (unsigned int)v50, &hMem, 1LL) >= 0 )
  {
    v30 = HIDWORD(hMem);
    v29 = (unsigned int)hMem;
  }
  else
  {
    v29 = 800;
    v30 = 600;
    hMem = (HLOCAL)0x25800000320LL;
  }
  if ( (int)v29 <= (int)v30 )
  {
    v31 = 600;
    v28 = 800;
  }
  else
  {
    v31 = 800;
  }
  v32 = 0;
  if ( (int)v29 < (int)v31 || (int)v30 < (int)v28 )
  {
    v32 = 0;
    v28 = 0;
    v31 = 0;
  }
  v33 = 0;
  v34 = 0;
  v45 = 0;
  v47 = 0;
  while ( 1 )
  {
    v56 = v34;
    if ( v34 >= 1 && !v32 && !v33 )
      break;
    if ( CcdGetDisplayGdiViewName(*p_adapterId, p_adapterId[1].LowPart, &v67) )
    {
      v30 = HIDWORD(hMem);
      v29 = (unsigned int)hMem;
    }
    else
    {
      v35 = 0;
      DevMode.dmSize = 220;
      v53 = 0;
      if ( (unsigned __int64)v9 < 0x64 )
      {
        while ( EnumDisplaySettingsW(v67.viewGdiDeviceName, v35, &DevMode) )
        {
          if ( (!v44
             || (DevMode.dmPelsWidth != v54 || DevMode.dmPelsHeight != v51)
             && (DevMode.dmPelsHeight != v54 || DevMode.dmPelsWidth != v51))
            && (DevMode.dmPelsWidth < v31 || DevMode.dmPelsHeight < v28)
            || DevMode.dmBitsPerPel != 32 && (DevMode.dmBitsPerPel != 16 || !v33) )
          {
            goto LABEL_85;
          }
          if ( v46 )
          {
            if ( DevMode.dmPelsWidth > 0xFFFF )
              dmPelsWidth = -1;
            else
              dmPelsWidth = DevMode.dmPelsWidth;
            if ( DevMode.dmPelsHeight > 0xFFFF )
              dmPelsHeight = -1;
            else
              dmPelsHeight = DevMode.dmPelsHeight;
          }
          else
          {
            if ( DevMode.dmPelsWidth > 0xFFFF )
              dmPelsHeight = -1;
            else
              dmPelsHeight = DevMode.dmPelsWidth;
            if ( DevMode.dmPelsHeight > 0xFFFF )
              dmPelsWidth = -1;
            else
              dmPelsWidth = DevMode.dmPelsHeight;
          }
          v62 = BppToPixelFmt(DevMode.dmBitsPerPel);
          LOBYTE(v37) = -v36;
          v63 = v49;
          v61 = v36 != 0 ? 2 : 0;
          if ( (*(unsigned int (__fastcall **)(__int64 *, __int64, __int64))(*a1 + 360))(a1, v38, v37)
            && (v61 & 4) == 0
            && CDisplayData::_ModeSupportsStereo((CDisplayData *)a1, v50, DevMode.dmPelsWidth, DevMode.dmPelsHeight) )
          {
            v61 |= 4u;
          }
          if ( (unsigned int)_InsertViewProp(
                               (struct tagVIEWPROP *)Src,
                               (const struct tagVIEWPROP *)&dmPelsWidth,
                               v9,
                               v39,
                               v52) != -1 )
          {
            v29 = (unsigned int)hMem;
            ++v9;
            v30 = HIDWORD(hMem);
            if ( hMem == *(HLOCAL *)&DevMode.dmPelsWidth
              || __PAIR64__((unsigned int)hMem, HIDWORD(hMem)) == *(_QWORD *)&DevMode.dmPelsWidth )
            {
              v47 = 1;
            }
          }
          else
          {
LABEL_85:
            v30 = HIDWORD(hMem);
            v29 = (unsigned int)hMem;
          }
          v33 = v45;
          v35 = ++v53;
          if ( (unsigned __int64)v9 >= 0x64 )
            goto LABEL_89;
        }
      }
      v30 = HIDWORD(hMem);
      v29 = (unsigned int)hMem;
LABEL_89:
      *v55 = v9;
    }
    if ( v9 )
      goto LABEL_96;
    if ( !v32 )
    {
      v28 = 0;
      v32 = 1;
      v31 = 0;
      goto LABEL_98;
    }
    if ( v33 )
    {
LABEL_96:
      v32 = 0;
      v33 = 0;
    }
    else
    {
      v33 = 1;
      v32 = 0;
    }
    v45 = v33;
LABEL_98:
    v34 = v56 + 1;
  }
  if ( v47 )
  {
    v5 = v55;
  }
  else
  {
    if ( v46 )
    {
      if ( v29 > 0xFFFF )
        dmPelsWidth = -1;
      else
        dmPelsWidth = (__int16)hMem;
      if ( v30 > 0xFFFF )
        dmPelsHeight = -1;
      else
        dmPelsHeight = WORD2(hMem);
    }
    else
    {
      if ( v29 > 0xFFFF )
        dmPelsHeight = -1;
      else
        dmPelsHeight = (__int16)hMem;
      if ( v30 > 0xFFFF )
        dmPelsWidth = -1;
      else
        dmPelsWidth = WORD2(hMem);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD, enum DISPLAYCONFIG_PIXELFORMAT *, __int64))(*a1 + 184))(
      a1,
      (unsigned int)v50,
      &v62,
      1LL);
    v61 = 0;
    v63 = v49;
    inserted = _InsertViewProp((struct tagVIEWPROP *)Src, (const struct tagVIEWPROP *)&dmPelsWidth, v9, v40, v52);
    v5 = v55;
    if ( inserted != -1 )
      *v55 = v9 + 1;
  }
LABEL_116:
  result = -2147467259;
  if ( !*v5 )
    goto LABEL_120;
  v43 = LocalAlloc(0, 20LL * *v5);
  *v58 = v43;
  if ( v43 )
  {
    memcpy_0(v43, Src, 20LL * *v5);
    return 0;
  }
  result = ResultFromKnownLastError();
  if ( result < 0 )
LABEL_120:
    *v5 = 0;
  return result;
}
