/*
 * XREFs of Function @ 0x1803B2E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004E39C @ 0x18004E39C (sub_18004E39C.c)
 *     sub_18004E3D0 @ 0x18004E3D0 (sub_18004E3D0.c)
 *     sub_18004E754 @ 0x18004E754 (sub_18004E754.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802CA70C @ 0x1802CA70C (sub_1802CA70C.c)
 *     sub_180377730 @ 0x180377730 (sub_180377730.c)
 *     sub_180377A48 @ 0x180377A48 (sub_180377A48.c)
 *     sub_180377C88 @ 0x180377C88 (sub_180377C88.c)
 *     sub_1803B155C @ 0x1803B155C (sub_1803B155C.c)
 *     sub_1803B2A44 @ 0x1803B2A44 (sub_1803B2A44.c)
 *     sub_1803B2B38 @ 0x1803B2B38 (sub_1803B2B38.c)
 *     sub_1803B2BE4 @ 0x1803B2BE4 (sub_1803B2BE4.c)
 *     sub_1803B2C68 @ 0x1803B2C68 (sub_1803B2C68.c)
 *     sub_1803B2D64 @ 0x1803B2D64 (sub_1803B2D64.c)
 *     sub_1803B3334 @ 0x1803B3334 (sub_1803B3334.c)
 */

__int64 __fastcall Function(unsigned int *a1)
{
  int v2; // ebx
  unsigned __int8 v3; // r12
  char v4; // r14
  __int64 v5; // rcx
  unsigned int v6; // r9d
  int v7; // r15d
  HDC v8; // rbx
  LONG v9; // eax
  HBITMAP v10; // rax
  HGDIOBJ v11; // rdx
  HBITMAP v12; // rbx
  HDC v13; // r14
  HGDIOBJ v14; // rsi
  int v15; // eax
  unsigned int v16; // edi
  LPVOID v17; // rbx
  __int64 v18; // rdx
  int v19; // eax
  HDC v20; // rdi
  HGDIOBJ v21; // rbx
  HGDIOBJ v22; // rcx
  void *v23; // r8
  char v25; // [rsp+38h] [rbp-D0h]
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v27; // [rsp+48h] [rbp-C0h] BYREF
  __int64 (__fastcall **v28)(); // [rsp+50h] [rbp-B8h] BYREF
  HGDIOBJ h; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A8h] BYREF
  HDC hdc; // [rsp+68h] [rbp-A0h]
  __int64 v32; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h] BYREF
  HDC hdcDest; // [rsp+80h] [rbp-88h]
  HRESULT v35; // [rsp+88h] [rbp-80h]
  BITMAPINFO pbmi; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v37[68]; // [rsp+C8h] [rbp-40h] BYREF
  _WORD v38[272]; // [rsp+2E8h] [rbp+1E0h] BYREF

  v35 = CoInitialize(0LL);
  v2 = v35;
  if ( v35 >= 0 )
  {
    v27 = 0LL;
    sub_180008184((__int64 *)&v27);
    v27 = 0LL;
    if ( !*(_QWORD *)a1 || (int)sub_1800B79AC((__int64 *)a1, (const IID *)dword_1806220E8, &v27, 1) < 0 )
    {
LABEL_50:
      sub_180008184((__int64 *)&v27);
      goto LABEL_51;
    }
    v25 = 0;
    v3 = 0;
    v4 = 0;
    memset(v37, 0, sizeof(v37));
    h = 0LL;
    v28 = &off_18060DDA0;
    if ( sub_1802CA70C(v5, (const WCHAR *)L"DesktopTile_ForceFallback", 0, v6) || sub_1803B2D64() )
    {
      v7 = -2147467259;
LABEL_25:
      if ( v7 >= 0 )
        goto LABEL_36;
      if ( *((_BYTE *)a1 + 24) )
      {
        v3 = 1;
        v16 = (unsigned __int16)sub_1803B2B38(a1[5], a1[4]);
        ppv = 0LL;
        sub_180008184((__int64 *)&ppv);
        v17 = 0LL;
        v30 = 0LL;
        ppv = 0LL;
        sub_1800CE624(&v30);
        v7 = SHCORE_109(&_ImageBase, v16, L"IMAGE", &v30);
        if ( v7 >= 0 )
        {
          v19 = sub_180377A48(v30, v18, &ppv);
          v17 = ppv;
          v7 = v19;
        }
        sub_1800CE624(&v30);
        if ( v7 >= 0 )
        {
          sub_1800516EC((__int64)&v28);
          v7 = (*(__int64 (__fastcall **)(LPVOID, HGDIOBJ *))(*(_QWORD *)v17 + 56LL))(v17, &h);
        }
        sub_180008184((__int64 *)&ppv);
      }
      if ( v7 < 0 )
        goto LABEL_42;
      if ( !v3 )
      {
LABEL_36:
        if ( (unsigned int)sub_18005E6E0() && v4 && !LOWORD(v37[3]) )
        {
LABEL_42:
          v32 = 0LL;
          if ( v7 < 0 || (sub_180008184(&v32), v22 = h, h = 0LL, v7 = sub_18004E754(v22, 0, v23, &v32), v7 < 0) )
          {
            (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v27 + 32LL))(v27, (unsigned int)v7);
          }
          else if ( (*(int (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)v27 + 24LL))(v27, v32, v3) >= 0
                 && v4
                 && !v3 )
          {
            sub_1803B3334(v37);
          }
          sub_180008184(&v32);
          v28 = &off_18060DDA0;
          sub_1800516EC((__int64)&v28);
          v2 = v35;
          goto LABEL_50;
        }
      }
      sub_18004E3D0(&v33, 0LL);
      v20 = hdcDest;
      if ( !hdcDest )
      {
        if ( sub_1800B1F90() < 0 )
        {
LABEL_41:
          sub_18004E39C(&v33);
          goto LABEL_42;
        }
        v20 = hdcDest;
      }
      v21 = SelectObject(v20, h);
      sub_180377730(hdcDest, (int *)a1 + 2);
      SelectObject(v20, v21);
      goto LABEL_41;
    }
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v7 = CoCreateInstance(&stru_1806D8088, 0LL, 4u, &stru_1806C31E0, &ppv);
    if ( v7 < 0 )
    {
LABEL_23:
      sub_180008184((__int64 *)&ppv);
      goto LABEL_25;
    }
    if ( (int)sub_1803B2C68((__int64)ppv, v37) >= 0 )
    {
      v4 = 1;
      v25 = 1;
      if ( *((_BYTE *)a1 + 25) )
      {
        if ( !*((_BYTE *)a1 + 24) )
        {
          memset(v38, 0, sizeof(v38));
          if ( sub_1803B2BE4(v38) >= 0 && sub_1803B2A44((__int64)v37, (__int64)v38) )
          {
            v7 = -2147467259;
            goto LABEL_23;
          }
        }
      }
    }
    sub_18004E3D0(&v30, 0LL);
    v8 = hdc;
    if ( !hdc )
    {
      v7 = sub_1800B1F90();
      if ( v7 < 0 )
        goto LABEL_22;
      v8 = hdc;
    }
    memset(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
    pbmi.bmiHeader.biWidth = a1[2];
    v9 = a1[3];
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biHeight = v9;
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
    v10 = CreateDIBSection(v8, &pbmi, 0, 0LL, 0LL, 0);
    v11 = h;
    v12 = v10;
    if ( v10 != h )
    {
      sub_1800516EC((__int64)&v28);
      v11 = v12;
      h = v12;
    }
    if ( v11 )
      goto LABEL_21;
    v7 = sub_1800B1F90();
    if ( v7 >= 0 )
    {
      v11 = h;
LABEL_21:
      v13 = hdc;
      v14 = SelectObject(hdc, v11);
      v15 = (*(__int64 (__fastcall **)(LPVOID, HDC, _QWORD, _QWORD))(*(_QWORD *)ppv + 160LL))(ppv, hdc, a1[2], a1[3]);
      v33 = 0LL;
      v7 = v15;
      hdcDest = (HDC)*((_QWORD *)a1 + 1);
      sub_180377C88(hdc, (int *)&v33);
      SelectObject(v13, v14);
    }
LABEL_22:
    sub_18004E39C(&v30);
    v4 = v25;
    goto LABEL_23;
  }
LABEL_51:
  if ( a1 )
    sub_1803B155C((__int64 *)a1);
  if ( v2 >= 0 )
    CoUninitialize();
  return 0LL;
}
