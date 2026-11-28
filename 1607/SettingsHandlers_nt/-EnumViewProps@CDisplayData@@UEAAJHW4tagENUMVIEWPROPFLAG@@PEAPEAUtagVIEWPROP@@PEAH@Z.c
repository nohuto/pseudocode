/*
 * XREFs of ?EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z @ 0x1800D88C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18005AEE0 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_GetDisplayTargetName@CDisplayData@@CAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z @ 0x1800DE404 (-_GetDisplayTargetName@CDisplayData@@CAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z.c)
 *     ?_InsertViewProp@@YAHPEAUtagVIEWPROP@@PEBU1@HH_N@Z @ 0x1800DF05C (-_InsertViewProp@@YAHPEAUtagVIEWPROP@@PEBU1@HH_N@Z.c)
 *     ?_ModeSupportsStereo@CDisplayData@@AEAA_NHKK@Z @ 0x1800DFBA4 (-_ModeSupportsStereo@CDisplayData@@AEAA_NHKK@Z.c)
 *     ?_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z @ 0x1800DFD10 (-_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z.c)
 *     ?BppToPixelFmt@@YA?AW4DISPLAYCONFIG_PIXELFORMAT@@K@Z @ 0x1800E1824 (-BppToPixelFmt@@YA-AW4DISPLAYCONFIG_PIXELFORMAT@@K@Z.c)
 *     ?CcdGetDisplayGdiViewName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@@Z @ 0x18027F550 (-CcdGetDisplayGdiViewName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@@Z.c)
 *     ?CcdGetDisplayPreferredMode@@YAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_PREFERRED_MODE@@@Z @ 0x18027F5B4 (-CcdGetDisplayPreferredMode@@YAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_PREFERRED_MODE@@@Z.c)
 *     DPA_GetPtr @ 0x180290B90 (DPA_GetPtr.c)
 */

signed int __fastcall CDisplayData::EnumViewProps(__int64 *a1, int a2, BOOL a3, _QWORD *a4, int *a5)
{
  int *v5; // r13
  BOOL v6; // eax
  int v7; // r12d
  INT_PTR v8; // rbx
  int v10; // r15d
  bool v11; // r8
  bool v12; // r9
  PVOID Ptr; // rbx
  unsigned int v14; // edi
  int v15; // esi
  int v16; // edx
  unsigned __int16 *v17; // r8
  char *v18; // r9
  __int64 v19; // r11
  unsigned __int16 v20; // ax
  struct DISPLAYCONFIG_PATH_INFO *v21; // rax
  __int64 v22; // rcx
  struct DISPLAYCONFIG_PATH_INFO *v23; // r13
  __int64 v24; // rdi
  int v25; // esi
  char v26; // al
  __int64 v27; // rcx
  int v28; // eax
  DWORD v29; // ebx
  unsigned int v30; // ecx
  unsigned int v31; // edx
  DWORD v32; // esi
  char v33; // di
  char v34; // r13
  int v35; // eax
  DWORD v36; // r13d
  char v37; // r8
  __int64 v38; // r8
  __int64 v39; // rdx
  int v40; // r9d
  int v41; // r9d
  int inserted; // eax
  signed int result; // eax
  HLOCAL v44; // rax
  char v45; // [rsp+30h] [rbp-D0h]
  char v46; // [rsp+31h] [rbp-CFh]
  char v47; // [rsp+32h] [rbp-CEh]
  char v48; // [rsp+33h] [rbp-CDh]
  int v49; // [rsp+38h] [rbp-C8h] BYREF
  int v50; // [rsp+3Ch] [rbp-C4h]
  int v51; // [rsp+40h] [rbp-C0h] BYREF
  int v52; // [rsp+44h] [rbp-BCh]
  int v53; // [rsp+48h] [rbp-B8h]
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  int v55; // [rsp+58h] [rbp-A8h]
  int v56; // [rsp+5Ch] [rbp-A4h]
  BOOL v57; // [rsp+60h] [rbp-A0h]
  char v58[4]; // [rsp+64h] [rbp-9Ch] BYREF
  _QWORD *v59; // [rsp+68h] [rbp-98h]
  __int16 dmPelsWidth; // [rsp+70h] [rbp-90h] BYREF
  __int16 dmPelsHeight; // [rsp+72h] [rbp-8Eh]
  int v62; // [rsp+74h] [rbp-8Ch]
  enum DISPLAYCONFIG_PIXELFORMAT v63; // [rsp+78h] [rbp-88h] BYREF
  int v64; // [rsp+80h] [rbp-80h]
  struct _LUID *p_adapterId; // [rsp+88h] [rbp-78h] BYREF
  int v66; // [rsp+90h] [rbp-70h]
  int v67; // [rsp+94h] [rbp-6Ch]
  DISPLAYCONFIG_SOURCE_DEVICE_NAME v68; // [rsp+A0h] [rbp-60h] BYREF
  DEVMODEW DevMode; // [rsp+100h] [rbp+0h] BYREF
  DISPLAYCONFIG_TARGET_DEVICE_NAME v70; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE Src[2]; // [rsp+390h] [rbp+290h] BYREF
  char v72; // [rsp+392h] [rbp+292h] BYREF

  v5 = a5;
  v6 = a3;
  v7 = 0;
  v8 = a2;
  LOBYTE(v6) = (a3 & 2) != 0;
  *a4 = 0LL;
  v57 = v6;
  v59 = a4;
  v52 = a2;
  hMem = a5;
  v10 = 0;
  *a5 = 0;
  memset_0(Src, 0, 0x7D0uLL);
  if ( *((_BYTE *)a1 + 19) )
  {
    Ptr = g_pfn_DPA_GetPtr((HDPA)a1[19], v8);
    v14 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 112LL))(Ptr, 0LL);
    v15 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 200LL))(Ptr, 0LL);
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, struct _LUID **, _QWORD))(*a1 + 160))(
           a1,
           (unsigned int)v52,
           &p_adapterId,
           0LL) >= 0
      && (*(int (__fastcall **)(PVOID, _QWORD, HLOCAL *, int *))(*(_QWORD *)Ptr + 120LL))(Ptr, v14, &hMem, &v51) >= 0 )
    {
      v16 = v51;
      if ( (unsigned __int64)v51 >= 0x64 )
        v16 = 100;
      v51 = v16;
      if ( v16 > 0 )
      {
        v17 = (unsigned __int16 *)hMem;
        v18 = &v72;
        v19 = (unsigned int)v16;
        do
        {
          if ( v16 == 1
            || v17[2] >= 0x258u && *v17 >= 0x320u
            || *v17 >= 0x258u && v17[2] >= 0x320u
            || *v17 == v66 - (_DWORD)p_adapterId && v17[2] == v67 - HIDWORD(p_adapterId) )
          {
            v20 = v17[2];
            ++v10;
            *(_DWORD *)(v18 + 2) = 0;
            *((_WORD *)v18 - 1) = v20;
            *(_WORD *)v18 = *v17;
            *(_DWORD *)(v18 + 14) = v15;
            v18 += 20;
          }
          v17 += 4;
          --v19;
        }
        while ( v19 );
      }
      LocalFree(hMem);
    }
    *a5 = v10;
    goto LABEL_118;
  }
  v21 = CDisplayData::_PathFromViewIndex((CDisplayData *)a1, v8, v11, v12);
  v22 = *a1;
  v23 = v21;
  p_adapterId = &v21->sourceInfo.adapterId;
  (*(void (__fastcall **)(__int64 *, _QWORD, int *, _QWORD))(v22 + 176))(a1, (unsigned int)v8, &v51, 0LL);
  (*(void (__fastcall **)(__int64 *, _QWORD, char *, __int64))(*a1 + 176))(a1, (unsigned int)v8, v58, 1LL);
  v24 = 0LL;
  v25 = 0;
  v55 = 0;
  v48 = (v58[0] ^ v51) & 1;
  v26 = 1;
  v45 = 1;
  v53 = 0;
  if ( *((_DWORD *)a1 + 6) )
  {
    while ( 1 )
    {
      if ( !v26 )
      {
LABEL_31:
        LODWORD(v8) = v52;
        v53 = v7;
        v55 = v25;
        break;
      }
      v27 = a1[7];
      if ( (*(_BYTE *)(v27 + 72 * v24 + 68) & 1) != 0
        && *(_QWORD *)(v27 + 72 * v24) == *(_QWORD *)&v23->sourceInfo.adapterId
        && *(_DWORD *)(v27 + 72 * v24 + 8) == v23->sourceInfo.id
        && !CDisplayData::_GetDisplayTargetName(
              *(struct _LUID *)(v27 + 72 * v24 + 20),
              *(_DWORD *)(v27 + 72 * v24 + 28),
              &v70) )
      {
        if ( (*(_BYTE *)&v70.flags.0 & 4) == 0
          || CcdGetDisplayPreferredMode(
               *(struct _LUID *)(a1[7] + 72 * v24 + 20),
               *(_DWORD *)(a1[7] + 72 * v24 + 28),
               (struct DISPLAYCONFIG_TARGET_PREFERRED_MODE *)&v68) )
        {
          goto LABEL_38;
        }
        if ( v25 )
        {
          if ( (v25 != *(_DWORD *)v68.viewGdiDeviceName || v7 != *(_DWORD *)&v68.viewGdiDeviceName[2])
            && (v7 != *(_DWORD *)v68.viewGdiDeviceName || v25 != *(_DWORD *)&v68.viewGdiDeviceName[2]) )
          {
LABEL_38:
            v26 = 0;
            v45 = 0;
            goto LABEL_30;
          }
        }
        else
        {
          v25 = *(_DWORD *)v68.viewGdiDeviceName;
          v7 = *(_DWORD *)&v68.viewGdiDeviceName[2];
        }
      }
      v26 = v45;
LABEL_30:
      v24 = (unsigned int)(v24 + 1);
      if ( (unsigned int)v24 >= *((_DWORD *)a1 + 6) )
        goto LABEL_31;
    }
  }
  v28 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, int *, __int64))(*a1 + 168))(a1, (unsigned int)v8, &v49, 1LL);
  v29 = 600;
  if ( v28 >= 0 )
  {
    v31 = v50;
    v30 = v49;
  }
  else
  {
    v30 = 800;
    v50 = 600;
    v49 = 800;
    v31 = 600;
  }
  if ( (int)v30 <= (int)v31 )
  {
    v32 = 600;
    v29 = 800;
  }
  else
  {
    v32 = 800;
  }
  v33 = 0;
  if ( (int)v30 < (int)v32 || (int)v31 < (int)v29 )
  {
    v33 = 0;
    v29 = 0;
    v32 = 0;
  }
  v34 = 0;
  v35 = 0;
  v46 = 0;
  v47 = 0;
  while ( 1 )
  {
    v56 = v35;
    if ( v35 >= 1 && !v33 && !v34 )
      break;
    if ( CcdGetDisplayGdiViewName(*p_adapterId, p_adapterId[1].LowPart, &v68) )
    {
      v31 = v50;
      v30 = v49;
    }
    else
    {
      v36 = 0;
      DevMode.dmSize = 220;
      if ( (unsigned __int64)v10 < 0x64 )
      {
        while ( EnumDisplaySettingsW(v68.viewGdiDeviceName, v36, &DevMode) )
        {
          if ( (!v45
             || (DevMode.dmPelsWidth != v55 || DevMode.dmPelsHeight != v53)
             && (DevMode.dmPelsHeight != v55 || DevMode.dmPelsWidth != v53))
            && (DevMode.dmPelsWidth < v32 || DevMode.dmPelsHeight < v29)
            || DevMode.dmBitsPerPel != 32 && (DevMode.dmBitsPerPel != 16 || !v46) )
          {
            goto LABEL_87;
          }
          if ( v48 )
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
          v63 = BppToPixelFmt(DevMode.dmBitsPerPel);
          LOBYTE(v38) = -v37;
          v64 = v51;
          v62 = v37 != 0 ? 2 : 0;
          if ( (*(unsigned int (__fastcall **)(__int64 *, __int64, __int64))(*a1 + 360))(a1, v39, v38)
            && (v62 & 4) == 0
            && CDisplayData::_ModeSupportsStereo((CDisplayData *)a1, v52, DevMode.dmPelsWidth, DevMode.dmPelsHeight) )
          {
            v62 |= 4u;
          }
          if ( (unsigned int)_InsertViewProp(
                               (struct tagVIEWPROP *)Src,
                               (const struct tagVIEWPROP *)&dmPelsWidth,
                               v10,
                               v40,
                               v57) != -1 )
          {
            v30 = v49;
            ++v10;
            v31 = v50;
            if ( v49 == DevMode.dmPelsWidth && v50 == DevMode.dmPelsHeight
              || v49 == DevMode.dmPelsHeight && v50 == DevMode.dmPelsWidth )
            {
              v47 = 1;
            }
          }
          else
          {
LABEL_87:
            v31 = v50;
            v30 = v49;
          }
          ++v36;
          if ( (unsigned __int64)v10 >= 0x64 )
            goto LABEL_91;
        }
      }
      v31 = v50;
      v30 = v49;
LABEL_91:
      v34 = v46;
      *(_DWORD *)hMem = v10;
    }
    if ( v10 )
      goto LABEL_98;
    if ( !v33 )
    {
      v29 = 0;
      v33 = 1;
      v32 = 0;
      goto LABEL_100;
    }
    if ( v34 )
    {
LABEL_98:
      v33 = 0;
      v34 = 0;
    }
    else
    {
      v34 = 1;
      v33 = 0;
    }
    v46 = v34;
LABEL_100:
    v35 = v56 + 1;
  }
  if ( v47 )
  {
    v5 = (int *)hMem;
  }
  else
  {
    if ( v48 )
    {
      if ( v30 > 0xFFFF )
        dmPelsWidth = -1;
      else
        dmPelsWidth = v49;
      if ( v31 > 0xFFFF )
        dmPelsHeight = -1;
      else
        dmPelsHeight = v50;
    }
    else
    {
      if ( v30 > 0xFFFF )
        dmPelsHeight = -1;
      else
        dmPelsHeight = v49;
      if ( v31 > 0xFFFF )
        dmPelsWidth = -1;
      else
        dmPelsWidth = v50;
    }
    (*(void (__fastcall **)(__int64 *, _QWORD, enum DISPLAYCONFIG_PIXELFORMAT *, __int64))(*a1 + 184))(
      a1,
      (unsigned int)v52,
      &v63,
      1LL);
    v62 = 0;
    v64 = v51;
    inserted = _InsertViewProp((struct tagVIEWPROP *)Src, (const struct tagVIEWPROP *)&dmPelsWidth, v10, v41, v57);
    v5 = (int *)hMem;
    if ( inserted != -1 )
      *(_DWORD *)hMem = v10 + 1;
  }
LABEL_118:
  result = -2147467259;
  if ( !*v5 )
    goto LABEL_122;
  v44 = LocalAlloc(0, 20LL * *v5);
  *v59 = v44;
  if ( v44 )
  {
    memcpy_0(v44, Src, 20LL * *v5);
    return 0;
  }
  result = ResultFromKnownLastError();
  if ( result < 0 )
LABEL_122:
    *v5 = 0;
  return result;
}
