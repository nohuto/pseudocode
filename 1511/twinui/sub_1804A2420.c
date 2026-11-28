/*
 * XREFs of sub_1804A2420 @ 0x1804A2420
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1804A2420(__int64 a1, DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax
  signed int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdi
  int v8; // eax
  int v9; // r10d
  int v10; // ecx
  int v11; // r11d
  int v12; // r8d
  HWND ShellWindow; // rdi
  int v14; // ebx
  int SystemMetrics; // eax
  unsigned __int16 v16; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v18; // rbx
  struct HGADGET__ *v19; // rax
  struct HGADGET__ *v20; // rax
  __int64 v21; // rcx
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  struct HGADGET__ *v24; // rax
  __int64 v26; // [rsp+40h] [rbp-59h] BYREF
  __int64 v27; // [rsp+48h] [rbp-51h] BYREF
  __int64 v28; // [rsp+50h] [rbp-49h] BYREF
  __int64 v29; // [rsp+58h] [rbp-41h] BYREF
  __int64 v30; // [rsp+60h] [rbp-39h] BYREF
  __int64 v31; // [rsp+68h] [rbp-31h] BYREF
  HMONITOR hMonitor; // [rsp+70h] [rbp-29h] BYREF
  _DWORD v33[12]; // [rsp+78h] [rbp-21h] BYREF
  tagMONITORINFO mi; // [rsp+A8h] [rbp+Fh] BYREF

  DisplayNode = DirectUI::Element::GetDisplayNode(a2);
  if ( (unsigned int)AddLayeredRef(DisplayNode) )
  {
    v5 = SHELL32_901(13LL);
    if ( v5 >= 0 )
    {
      v27 = 0LL;
      v6 = *(_QWORD *)(a1 + 24);
      *(_BYTE *)(a1 + 52) = 1;
      sub_1800CA7D0(&v27);
      v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
             v6,
             &stru_1805EF3B8,
             &stru_1805EED90,
             &v27);
      if ( v5 >= 0 )
      {
        v26 = 0LL;
        v7 = v27;
        sub_180008184(&v26);
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 152LL))(v7, &v26);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, HMONITOR *))(*(_QWORD *)v26 + 40LL))(v26, &hMonitor);
          if ( v5 >= 0 )
          {
            mi.cbSize = 40;
            memset(&mi.rcMonitor, 0, 0x24uLL);
            GetMonitorInfoW(hMonitor, &mi);
            memset(v33, 0, 0x2DuLL);
            v8 = *(_DWORD *)(a1 + 48);
            v33[0] = 27;
            v9 = _mm_cvtsi128_si32((__m128i)mi.rcMonitor);
            *(RECT *)&v33[5] = mi.rcMonitor;
            v33[3] = v8;
            v10 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcMonitor, 8)) - v9;
            v11 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcMonitor, 4));
            v33[4] = v8;
            *(_DWORD *)((char *)&v33[9] + 1) = 1;
            v12 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcMonitor, 12)) - v11;
            *(_DWORD *)((char *)&v33[10] + 1) = 1;
            if ( v10 <= v12 )
            {
              v33[6] = v11 + (v12 - v10) / 2;
              v33[8] = v10 + v33[6];
            }
            else
            {
              v33[5] = v9 + (v10 - v12) / 2;
              v33[7] = v12 + v33[5];
            }
            ShellWindow = GetShellWindow();
            v14 = -GetSystemMetrics(77);
            SystemMetrics = GetSystemMetrics(76);
            OffsetRect((LPRECT)&v33[5], -SystemMetrics, v14);
            v16 = StrToID(L"idAccentButtonWallpaperImage");
            Descendent = DirectUI::Element::FindDescendent(a2, v16);
            v18 = Descendent;
            if ( Descendent && (v19 = DirectUI::Element::GetDisplayNode(Descendent), (unsigned int)AddLayeredRef(v19)) )
            {
              v31 = 0LL;
              v28 = 0LL;
              v29 = 0LL;
              v20 = DirectUI::Element::GetDisplayNode(v18);
              if ( (unsigned int)GetGadgetVisual(0LL, v20, &v31, &v28, &v29) )
              {
                v21 = *(_QWORD *)(a1 + 32);
                v30 = 0LL;
                v5 = dwmapi_147(v21, ShellWindow, 0LL, v33, v29, &v30, a1 + 40);
                if ( v5 >= 0 )
                {
                  v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v28 + 128LL))(
                         v28,
                         v30,
                         0LL,
                         0LL);
                  if ( v5 >= 0 )
                  {
                    v22 = StrToID(L"idAccentButtonHighlight");
                    v23 = DirectUI::Element::FindDescendent(a2, v22);
                    if ( v23 )
                    {
                      v24 = DirectUI::Element::GetDisplayNode(v23);
                      v5 = (unsigned int)AddLayeredRef(v24) == 0 ? 0x80004005 : 0;
                    }
                    else
                    {
                      v5 = -2147467259;
                    }
                  }
                }
                sub_1800CA7D0(&v30);
              }
              else
              {
                v5 = -2147467259;
              }
              sub_180008184(&v29);
              sub_1800CA7D0(&v28);
              sub_1800CA7D0(&v31);
            }
            else
            {
              v5 = -2147467259;
            }
          }
        }
        sub_180008184(&v26);
      }
      sub_1800CA7D0(&v27);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
