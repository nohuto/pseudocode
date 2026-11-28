/*
 * XREFs of sub_18021B390 @ 0x18021B390
 * Callers:
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180218EBC @ 0x180218EBC (sub_180218EBC.c)
 *     sub_1802193DC @ 0x1802193DC (sub_1802193DC.c)
 *     sub_18021BA34 @ 0x18021BA34 (sub_18021BA34.c)
 */

__int64 __fastcall sub_18021B390(__int64 a1)
{
  int ObjectProperties; // edi
  const WCHAR *v3; // rax
  int v4; // ebx
  WCHAR *v5; // r13
  unsigned __int16 *v6; // r12
  DirectUI::Element *v7; // r14
  int v8; // r9d
  __int64 v9; // rdx
  int *v10; // rdx
  __int64 v11; // rdx
  const WCHAR *v12; // r8
  unsigned __int64 v13; // r9
  _QWORD *p_psz1; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  int *v19; // rdx
  unsigned __int16 v20; // ax
  struct DirectUI::Element *Descendent; // rbx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  struct DirectUI::Element *v24; // r15
  int v25; // edx
  DirectUI::Element *v26; // rcx
  const unsigned __int16 *v27; // rax
  DirectUI::Element *v28; // rbx
  DirectUI::Element *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  LPVOID *ppv; // [rsp+20h] [rbp-58h]
  PCWSTR psz1; // [rsp+50h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-20h] BYREF
  LPVOID v36; // [rsp+60h] [rbp-18h] BYREF
  __int64 v37; // [rsp+68h] [rbp-10h]
  LPVOID v38; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v39; // [rsp+C8h] [rbp+50h]
  int v40; // [rsp+D0h] [rbp+58h]
  PCWSTR psz2; // [rsp+D8h] [rbp+60h] BYREF

  ObjectProperties = 0;
  if ( !IsWindow(*(HWND *)(a1 + 224)) )
    return (unsigned int)ObjectProperties;
  if ( (dword_18076297C & 1) == 0 )
  {
    dword_1807616B4 = 1;
    dword_18076297C |= 1u;
    xmmword_1807616A0 = xmmword_1806AB570;
    dword_1807616B0 = 12;
    xmmword_1807616C0 = xmmword_1806AB558;
    dword_1807616D0 = 100;
    xmmword_1807616E0 = xmmword_1806AB4F8;
    dword_1807616F0 = 116;
    xmmword_180761700 = xmmword_1806AB540;
    dword_180761710 = 105;
    xmmword_180761720 = xmmword_1806AB510;
    dword_180761730 = 106;
    xmmword_180761740 = xmmword_1806AB528;
    qword_1807616B8 = 0LL;
    dword_1807616D4 = 0;
    qword_1807616D8 = 0LL;
    dword_1807616F4 = 0;
    qword_1807616F8 = 0LL;
    dword_180761714 = 1;
    qword_180761718 = 0LL;
    dword_180761734 = 1;
    qword_180761738 = 0LL;
    dword_180761750 = 107;
    dword_180761754 = 1;
    qword_180761758 = 0LL;
  }
  ppv = (LPVOID *)&xmmword_1807616A0;
  ObjectProperties = DevGetObjectProperties(2LL, a1 + 32, 4LL, 6LL);
  if ( ObjectProperties < 0 )
    return (unsigned int)ObjectProperties;
  v3 = 0LL;
  psz2 = 0LL;
  v4 = 0;
  v5 = 0LL;
  psz1 = 0LL;
  v6 = 0LL;
  pv = 0LL;
  v7 = 0LL;
  v36 = 0LL;
  v40 = 0;
  LOBYTE(v38) = 0;
  if ( v39 != 6 )
  {
    ObjectProperties = -2147418113;
    goto LABEL_60;
  }
  do
  {
    v8 = *(_DWORD *)(v37 + 48LL * (unsigned int)v7 + 16);
    if ( v8 == 12 )
    {
      v9 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7) - 0x40B124443464F7A4LL;
      if ( *(_QWORD *)(v37 + 48LL * (unsigned int)v7) == 0x40B124443464F7A4LL )
        v9 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7 + 8) - 0x12D9B63C90E00A98LL;
      if ( !v9 )
      {
        v10 = *(int **)(v37 + 48LL * (unsigned int)v7 + 40);
        if ( v10 )
        {
          if ( *(_DWORD *)(v37 + 48LL * (unsigned int)v7 + 32) == 7 )
          {
            v4 = *v10;
            goto LABEL_57;
          }
        }
      }
    }
    if ( v8 == 100 )
    {
      v11 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7) - 0x4FE80C4A51236583LL;
      if ( *(_QWORD *)(v37 + 48LL * (unsigned int)v7) == 0x4FE80C4A51236583LL )
        v11 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7 + 8) - 0x10F513EC6A161FB8LL;
      if ( !v11 )
      {
        v12 = *(const WCHAR **)(v37 + 48LL * (unsigned int)v7 + 40);
        if ( v12 )
        {
          if ( *(_DWORD *)(v37 + 48LL * (unsigned int)v7 + 32) == 8210 )
          {
            v13 = -1LL;
            do
              ++v13;
            while ( v12[v13] );
            p_psz1 = &psz1;
LABEL_49:
            sub_1800B2050(6LL * (unsigned int)v7, 0LL, v12, v13, (__int64)ppv, p_psz1);
            goto LABEL_57;
          }
        }
      }
    }
    if ( v8 == 116 )
    {
      v15 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7) - 0x4FE80C4A51236583LL;
      if ( *(_QWORD *)(v37 + 48LL * (unsigned int)v7) == 0x4FE80C4A51236583LL )
        v15 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7 + 8) - 0x10F513EC6A161FB8LL;
      if ( !v15 )
      {
        v12 = *(const WCHAR **)(v37 + 48LL * (unsigned int)v7 + 40);
        if ( v12 )
        {
          if ( *(_DWORD *)(v37 + 48LL * (unsigned int)v7 + 32) == 18 )
          {
            v13 = -1LL;
            do
              ++v13;
            while ( v12[v13] );
            p_psz1 = &psz2;
            goto LABEL_49;
          }
        }
      }
    }
    if ( v8 == 107 )
    {
      v16 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7) - 0x4FE80C4A51236583LL;
      if ( *(_QWORD *)(v37 + 48LL * (unsigned int)v7) == 0x4FE80C4A51236583LL )
        v16 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7 + 8) - 0x10F513EC6A161FB8LL;
      if ( !v16 )
      {
        v12 = *(const WCHAR **)(v37 + 48LL * (unsigned int)v7 + 40);
        if ( v12 )
        {
          if ( *(_DWORD *)(v37 + 48LL * (unsigned int)v7 + 32) == 18 )
          {
            v13 = -1LL;
            do
              ++v13;
            while ( v12[v13] );
            p_psz1 = &pv;
            goto LABEL_49;
          }
        }
      }
    }
    if ( v8 == 105 )
    {
      v17 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7) - 0x4FE80C4A51236583LL;
      if ( *(_QWORD *)(v37 + 48LL * (unsigned int)v7) == 0x4FE80C4A51236583LL )
        v17 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7 + 8) - 0x10F513EC6A161FB8LL;
      if ( !v17 )
      {
        v12 = *(const WCHAR **)(v37 + 48LL * (unsigned int)v7 + 40);
        if ( v12 )
        {
          if ( *(_DWORD *)(v37 + 48LL * (unsigned int)v7 + 32) == 18 )
          {
            v13 = -1LL;
            do
              ++v13;
            while ( v12[v13] );
            p_psz1 = &v36;
            goto LABEL_49;
          }
        }
      }
    }
    if ( v8 == 106 )
    {
      v18 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7) - 0x4FE80C4A51236583LL;
      if ( *(_QWORD *)(v37 + 48LL * (unsigned int)v7) == 0x4FE80C4A51236583LL )
        v18 = *(_QWORD *)(v37 + 48LL * (unsigned int)v7 + 8) - 0x10F513EC6A161FB8LL;
      if ( !v18 )
      {
        v19 = *(int **)(v37 + 48LL * (unsigned int)v7 + 40);
        if ( v19 )
        {
          if ( *(_DWORD *)(v37 + 48LL * (unsigned int)v7 + 32) == 7 )
          {
            v40 = *v19;
            LOBYTE(v38) = 1;
          }
        }
      }
    }
LABEL_57:
    LODWORD(v7) = (_DWORD)v7 + 1;
  }
  while ( (unsigned int)v7 < v39 );
  v5 = (WCHAR *)psz1;
  v6 = (unsigned __int16 *)pv;
  v7 = (DirectUI::Element *)v36;
  v3 = psz2;
LABEL_60:
  if ( ObjectProperties >= 0 && !StrCmpIW(v5, v3) )
  {
    switch ( v4 )
    {
      case 0:
      case 6:
        if ( (dword_18076297C & 2) == 0 )
        {
          dword_18076168C = 1;
          dword_18076297C |= 2u;
          xmmword_180761678 = xmmword_1806AB570;
          dword_180761688 = 12;
          qword_180761690 = 0LL;
        }
        ObjectProperties = DevCreateObjectQuery(2LL, 1LL, 1LL, &xmmword_180761678, 0, 0LL, sub_1802198F0, a1, a1 + 288);
        break;
      case 1:
        if ( !*(_DWORD *)(a1 + 148) )
        {
          v20 = StrToID(L"eRecommendedGroupTitle");
          Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v20);
          pv = Descendent;
          v22 = StrToID(L"eRecommendedGroupItems");
          v23 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v22);
          v24 = v23;
          if ( Descendent )
          {
            if ( v23 )
            {
              v36 = 0LL;
              if ( (_BYTE)v38 )
                v25 = v40;
              else
                v25 = ColorFromEnumI(20011LL);
              v26 = v7;
              if ( !v7 )
                v26 = *(DirectUI::Element **)(a1 + 304);
              v27 = v6;
              if ( !v6 )
                v27 = *(const unsigned __int16 **)(a1 + 248);
              ObjectProperties = sub_1802193DC(
                                   v26,
                                   a1,
                                   v24,
                                   *(const WCHAR **)(a1 + 16),
                                   *(const WCHAR **)(a1 + 24),
                                   v27,
                                   (__int64)v26,
                                   v25,
                                   &v36);
              if ( ObjectProperties >= 0 )
              {
                v28 = (DirectUI::Element *)v36;
                ObjectProperties = DirectUI::Element::Add(v24, (struct DirectUI::Element *)v36);
                if ( ObjectProperties < 0
                  || (v29 = (DirectUI::Element *)pv,
                      *(_QWORD *)(a1 + 280) = v28,
                      ObjectProperties = DirectUI::Element::SetLayoutPos(v29, 1),
                      ObjectProperties < 0)
                  || (ObjectProperties = DirectUI::Element::SetLayoutPos(v24, 1), ObjectProperties < 0) )
                {
                  if ( v28 )
                  {
                    DirectUI::Element::Destroy(v28, 1);
                    *(_QWORD *)(a1 + 280) = 0LL;
                  }
                }
                else
                {
                  *(_DWORD *)(a1 + 148) = 1;
                  sub_18021BA34(a1);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 160LL))(a1);
                }
              }
            }
          }
        }
        break;
      case 4:
        v38 = 0LL;
        sub_180008184((__int64 *)&v38);
        ObjectProperties = CoCreateInstance(&stru_1806A5FA8, 0LL, 3u, &stru_1806AB368, &v38);
        if ( ObjectProperties >= 0 )
        {
          ObjectProperties = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v38 + 24LL))(
                               v38,
                               *(_QWORD *)(a1 + 24));
          if ( ObjectProperties >= 0 )
          {
            ObjectProperties = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v38 + 128LL))(
                                 v38,
                                 *(_QWORD *)(a1 + 16));
            if ( ObjectProperties >= 0 )
              ObjectProperties = sub_180218EBC(a1, (__int64)v38, v30, v31);
          }
        }
        sub_180008184((__int64 *)&v38);
        break;
    }
  }
  CoTaskMemFree(v5);
  CoTaskMemFree((LPVOID)psz2);
  CoTaskMemFree(v6);
  CoTaskMemFree(v7);
  DevFreeObjectProperties(v39, v37);
  return (unsigned int)ObjectProperties;
}
