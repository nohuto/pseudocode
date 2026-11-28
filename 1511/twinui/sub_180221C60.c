/*
 * XREFs of sub_180221C60 @ 0x180221C60
 * Callers:
 *     sub_180220894 @ 0x180220894 (sub_180220894.c)
 *     sub_180222F30 @ 0x180222F30 (sub_180222F30.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180113D20 @ 0x180113D20 (sub_180113D20.c)
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802232D8 @ 0x1802232D8 (sub_1802232D8.c)
 */

int __fastcall sub_180221C60(__int64 a1)
{
  _WORD *v1; // rax
  unsigned __int64 v3; // rbx
  char v4; // r12
  HSTRING v5; // rsi
  HSTRING v6; // r14
  HSTRING v7; // r15
  HSTRING v8; // rdi
  __int64 v9; // rax
  HSTRING v10; // r12
  int ObjectProperties; // ebx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  HSTRING v17; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v19; // r9d
  unsigned int v20; // ebx
  int v21; // r8d
  __int64 v22; // rdx
  __int128 *v23; // rdx
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rdx
  unsigned __int64 *v27; // rdx
  __int64 v28; // rdx
  unsigned __int64 *v29; // rdx
  __int64 v30; // rax
  __int64 Property; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  _WORD *v35; // rdx
  _WORD *v36; // rdx
  unsigned __int64 v37; // rdx
  const WCHAR *v38; // rax
  const WCHAR *v39; // rax
  const EVENT_DESCRIPTOR *v40; // rdx
  PCWSTR v41; // r13
  PCWSTR v42; // r12
  PCWSTR v43; // rbx
  PCWSTR v44; // rax
  __int64 v45; // rcx
  void *v46; // rdx
  __int64 v48; // [rsp+30h] [rbp-D8h]
  __int64 v49; // [rsp+30h] [rbp-D8h]
  __int64 v50; // [rsp+30h] [rbp-D8h]
  __int64 v51; // [rsp+38h] [rbp-D0h]
  __int64 v52; // [rsp+38h] [rbp-D0h]
  __int64 v53; // [rsp+38h] [rbp-D0h]
  char v54; // [rsp+48h] [rbp-C0h]
  unsigned int v55; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int64 v56; // [rsp+50h] [rbp-B8h]
  __int64 v57; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v58; // [rsp+60h] [rbp-A8h]
  __int64 v59; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING v60; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v61; // [rsp+78h] [rbp-90h]
  __int64 v62; // [rsp+80h] [rbp-88h] BYREF
  HSTRING string; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v64; // [rsp+90h] [rbp-78h]
  HSTRING v65; // [rsp+98h] [rbp-70h] BYREF
  HSTRING v66; // [rsp+A0h] [rbp-68h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A8h] [rbp-60h] BYREF
  HSTRING v68; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v69; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v70; // [rsp+C0h] [rbp-48h]
  __int128 v71; // [rsp+C8h] [rbp-40h]
  OLECHAR sz[40]; // [rsp+D8h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+160h] [rbp+58h] BYREF

  v1 = &retaddr;
  if ( (*(_BYTE *)(a1 + 328) & 0x40) != 0 )
    return (int)v1;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B3F0);
  LODWORD(v3) = 0;
  v4 = 0;
  v5 = 0LL;
  v56 = 0LL;
  v6 = 0LL;
  v54 = 0;
  v7 = 0LL;
  v65 = 0LL;
  v8 = 0LL;
  v68 = 0LL;
  v66 = 0LL;
  SystemTimeAsFileTime = 0LL;
  v9 = -*(_QWORD *)(a1 + 112);
  if ( !*(_QWORD *)(a1 + 112) )
    v9 = -1LL - *(_QWORD *)(a1 + 120);
  if ( v9 )
  {
    v60 = 0LL;
    v10 = 0LL;
    if ( (dword_180762994 & 1) == 0 )
    {
      dword_180761894 = 0;
      dword_180762994 |= 1u;
      xmmword_180761880 = xmmword_1806D21F0;
      dword_180761890 = 256;
      qword_180761898 = 0LL;
    }
    ObjectProperties = DevGetObjectProperties(1LL, *(_QWORD *)(a1 + 16), 0LL, 1LL);
    if ( ObjectProperties >= 0 )
    {
      v12 = v55;
      v13 = v57;
      if ( v55 != 1 || *(_DWORD *)(v57 + 16) != 256 )
        goto LABEL_17;
      v14 = *(_QWORD *)v57 - 0x4ACA104A78C34FC8LL;
      if ( *(_QWORD *)v57 == 0x4ACA104A78C34FC8LL )
        v14 = *(_QWORD *)(v57 + 8) - 0x576E99524D52A49ELL;
      if ( !v14 && *(_DWORD *)(v57 + 32) == 18 )
      {
        v59 = *(_QWORD *)(v57 + 40);
        v15 = sub_180113DF4((__int64)&v60, &v59);
        v13 = v57;
        ObjectProperties = v15;
        v12 = v55;
        v10 = v60;
      }
      else
      {
LABEL_17:
        ObjectProperties = -2147418113;
      }
      DevFreeObjectProperties(v12, v13);
    }
    v61 = 0LL;
    v58 = 0LL;
    if ( ObjectProperties < 0 )
      goto LABEL_95;
    string = 0LL;
    v16 = sub_180113D20(&string, &v60);
    v17 = string;
    if ( v16 >= 0 )
    {
      LODWORD(v60) = 0;
      while ( 1 )
      {
        if ( (dword_180762994 & 2) == 0 )
        {
          dword_180761814 = 0;
          dword_180762994 |= 2u;
          xmmword_180761800 = xmmword_1806D21A8;
          dword_180761810 = 2;
          xmmword_180761820 = xmmword_1806D21C0;
          dword_180761830 = 8;
          xmmword_180761840 = xmmword_1806D21D8;
          dword_180761850 = 102;
          xmmword_180761860 = xmmword_1806D2178;
          qword_180761818 = 0LL;
          dword_180761834 = 0;
          qword_180761838 = 0LL;
          dword_180761854 = 0;
          qword_180761858 = 0LL;
          dword_180761870 = 101;
          dword_180761874 = 0;
          qword_180761878 = 0LL;
        }
        StringRawBuffer = WindowsGetStringRawBuffer(v17, 0LL);
        LODWORD(v62) = DevGetObjectProperties(3LL, StringRawBuffer, 0LL, 4LL);
        if ( (int)v62 < 0 )
          break;
        v19 = v64;
        v69 = 0LL;
        v70 = 0LL;
        if ( v64 == 4 )
        {
          v20 = 0;
          do
          {
            v21 = *(_DWORD *)(v59 + 48LL * v20 + 16);
            if ( v21 != 2 )
              goto LABEL_39;
            v22 = *(_QWORD *)(v59 + 48LL * v20) - 0x48273F8A8C7ED206LL;
            if ( *(_QWORD *)(v59 + 48LL * v20) == 0x48273F8A8C7ED206LL )
              v22 = *(_QWORD *)(v59 + 48LL * v20 + 8) - 0x6CFCAE1F9EAEABB3LL;
            if ( !v22
              && (v23 = *(__int128 **)(v59 + 48LL * v20 + 40)) != 0LL
              && *(_DWORD *)(v59 + 48LL * v20 + 32) == 13 )
            {
              v71 = *v23;
            }
            else
            {
LABEL_39:
              if ( v21 != 8 )
                goto LABEL_46;
              v24 = *(_QWORD *)(v59 + 48LL * v20) - 0x470693FA4340A6C5LL;
              if ( *(_QWORD *)(v59 + 48LL * v20) == 0x470693FA4340A6C5LL )
                v24 = *(_QWORD *)(v59 + 48LL * v20 + 8) + 0x585AF77F9B84D369LL;
              if ( !v24 && *(_QWORD *)(v59 + 48LL * v20 + 40) && *(_DWORD *)(v59 + 48LL * v20 + 32) == 18 )
              {
                v62 = *(_QWORD *)(v59 + 48LL * v20 + 40);
                v25 = sub_180113DF4((__int64)&string, &v62);
                v19 = v64;
                LODWORD(v62) = v25;
              }
              else
              {
LABEL_46:
                if ( v21 != 102 )
                  goto LABEL_48;
                v26 = *(_QWORD *)(v59 + 48LL * v20) - 0x408897A683DA6326LL;
                if ( *(_QWORD *)(v59 + 48LL * v20) == 0x408897A683DA6326LL )
                  v26 = *(_QWORD *)(v59 + 48LL * v20 + 8) - 0x293B573F92A15394LL;
                if ( !v26
                  && (v27 = *(unsigned __int64 **)(v59 + 48LL * v20 + 40)) != 0LL
                  && *(_DWORD *)(v59 + 48LL * v20 + 32) == 16 )
                {
                  v69 = *v27;
                }
                else
                {
LABEL_48:
                  if ( v21 == 101 )
                  {
                    v28 = *(_QWORD *)(v59 + 48LL * v20) - 0x408897A683DA6326LL;
                    if ( *(_QWORD *)(v59 + 48LL * v20) == 0x408897A683DA6326LL )
                      v28 = *(_QWORD *)(v59 + 48LL * v20 + 8) - 0x293B573F92A15394LL;
                    if ( !v28 )
                    {
                      v29 = *(unsigned __int64 **)(v59 + 48LL * v20 + 40);
                      if ( v29 )
                      {
                        if ( *(_DWORD *)(v59 + 48LL * v20 + 32) == 16 )
                          v70 = *v29;
                      }
                    }
                  }
                }
              }
            }
            ++v20;
          }
          while ( v20 < v19 );
          v17 = string;
        }
        else
        {
          LODWORD(v62) = -2147418113;
        }
        v30 = v71 - *(_QWORD *)(a1 + 112);
        if ( (_QWORD)v71 == *(_QWORD *)(a1 + 112) )
          v30 = *((_QWORD *)&v71 + 1) - *(_QWORD *)(a1 + 120);
        if ( v30 )
        {
          LODWORD(v60) = 1;
        }
        else
        {
          v61 = v69;
          v58 = v70;
        }
        DevFreeObjectProperties(v19, v59);
        if ( (int)v62 < 0 )
          break;
        if ( (_DWORD)v60 )
        {
          if ( (dword_180762994 & 4) == 0 )
          {
            dword_180761794 = 0;
            dword_180762994 |= 4u;
            xmmword_180761780 = xmmword_1806D2190;
            dword_180761790 = 3;
            xmmword_1807617A0 = xmmword_1806D1FE0;
            dword_1807617B0 = 0x2000;
            xmmword_1807617C0 = xmmword_1806D2208;
            dword_1807617D0 = 8194;
            xmmword_1807617E0 = xmmword_1806D2220;
            qword_180761798 = 0LL;
            dword_1807617B4 = 0;
            qword_1807617B8 = 0LL;
            dword_1807617D4 = 0;
            qword_1807617D8 = 0LL;
            dword_1807617F0 = 97;
            dword_1807617F4 = 0;
            qword_1807617F8 = 0LL;
          }
          StringFromGUID2((const GUID *const)(a1 + 112), sz, 39);
          if ( (int)DevGetObjectProperties(2LL, sz, 0LL, 4LL) >= 0 )
          {
            Property = DevFindProperty(&xmmword_1806D2190, 0LL, 0LL, v55, v57, &v55, &v57);
            if ( Property && *(_DWORD *)(Property + 32) == 8210 )
            {
              v59 = *(_QWORD *)(Property + 40);
              sub_180113DF4((__int64)&v65, &v59);
              v5 = v65;
            }
            v32 = DevFindProperty(&xmmword_1806D1FE0, 0LL, 0LL, v55, v57, v48, v51);
            if ( v32 && *(_DWORD *)(v32 + 32) == 18 )
            {
              v65 = *(HSTRING *)(v32 + 40);
              sub_180113DF4((__int64)&v68, (__int64 *)&v65);
              v6 = v68;
            }
            v33 = DevFindProperty(&xmmword_1806D2208, 0LL, 0LL, v55, v57, v49, v52);
            if ( v33 && *(_DWORD *)(v33 + 32) == 18 )
            {
              v68 = *(HSTRING *)(v33 + 40);
              sub_180113DF4((__int64)&v66, (__int64 *)&v68);
              v7 = v66;
            }
            v34 = DevFindProperty(&xmmword_1806D2220, 0LL, 0LL, v55, v57, v50, v53);
            if ( v34 && *(_DWORD *)(v34 + 32) == 18 )
            {
              v66 = *(HSTRING *)(v34 + 40);
              sub_180113DF4((__int64)&SystemTimeAsFileTime, (__int64 *)&v66);
              v8 = (HSTRING)SystemTimeAsFileTime;
            }
            DevFreeObjectProperties(v55, v57);
          }
          break;
        }
      }
    }
    if ( v17 )
      WindowsDeleteString(v17);
    if ( v61 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( v58 )
      {
        if ( (v35 = *(_WORD **)(a1 + 336)) != 0LL && *v35 || (v36 = *(_WORD **)(a1 + 432)) != 0LL && *v36 )
          v37 = 20000000LL;
        else
          v37 = 50000000LL;
        if ( v61 < v58 || v61 - v58 < v37 )
          v54 = 1;
      }
      v3 = (*(_QWORD *)&SystemTimeAsFileTime - v61) / 0x2710;
      v56 = v3;
    }
    else
    {
LABEL_95:
      LODWORD(v3) = v56;
    }
    if ( v10 )
      WindowsDeleteString(v10);
    v4 = v54;
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AD20);
  v38 = WindowsGetStringRawBuffer(v8, 0LL);
  LODWORD(v1) = StrCmpNW(v38, L"Computer", 8);
  if ( !(_DWORD)v1 )
    goto LABEL_131;
  v39 = WindowsGetStringRawBuffer(v8, 0LL);
  LODWORD(v1) = StrCmpNW(v39, L"Storage.Optical", 15);
  if ( !(_DWORD)v1 )
    goto LABEL_131;
  v1 = *(_WORD **)(a1 + 336);
  if ( !v1 || !*v1 )
  {
    v1 = *(_WORD **)(a1 + 432);
    if ( !v1 || !*v1 )
    {
      if ( v4 )
      {
        if ( *(_DWORD *)(a1 + 332) )
        {
          if ( (qword_18075F640 & 0x800) == 0 )
            goto LABEL_131;
          v41 = WindowsGetStringRawBuffer(v8, 0LL);
          v42 = WindowsGetStringRawBuffer(v7, 0LL);
          v43 = WindowsGetStringRawBuffer(v6, 0LL);
          v44 = WindowsGetStringRawBuffer(v5, 0LL);
          v46 = &unk_180658AA8;
        }
        else
        {
          if ( (qword_18075F640 & 0x800) == 0 )
            goto LABEL_131;
          v41 = WindowsGetStringRawBuffer(v8, 0LL);
          v42 = WindowsGetStringRawBuffer(v7, 0LL);
          v43 = WindowsGetStringRawBuffer(v6, 0LL);
          v44 = WindowsGetStringRawBuffer(v5, 0LL);
          v46 = &unk_180659660;
        }
      }
      else if ( *(_DWORD *)(a1 + 332) )
      {
        if ( (qword_18075F640 & 0x800) == 0 )
          goto LABEL_131;
        v41 = WindowsGetStringRawBuffer(v8, 0LL);
        v42 = WindowsGetStringRawBuffer(v7, 0LL);
        v43 = WindowsGetStringRawBuffer(v6, 0LL);
        v44 = WindowsGetStringRawBuffer(v5, 0LL);
        v46 = &unk_18065BC50;
      }
      else
      {
        if ( (qword_18075F640 & 0x800) == 0 )
          goto LABEL_131;
        v41 = WindowsGetStringRawBuffer(v8, 0LL);
        v42 = WindowsGetStringRawBuffer(v7, 0LL);
        v43 = WindowsGetStringRawBuffer(v6, 0LL);
        v44 = WindowsGetStringRawBuffer(v5, 0LL);
        v46 = &unk_180659130;
      }
      goto LABEL_130;
    }
  }
  if ( !v4 )
  {
    if ( *(_DWORD *)(a1 + 332) )
    {
      if ( (qword_18075F640 & 0x800) == 0 )
        goto LABEL_131;
      v41 = WindowsGetStringRawBuffer(v8, 0LL);
      v42 = WindowsGetStringRawBuffer(v7, 0LL);
      v43 = WindowsGetStringRawBuffer(v6, 0LL);
      v44 = WindowsGetStringRawBuffer(v5, 0LL);
      v46 = &unk_18065AB00;
    }
    else
    {
      if ( (qword_18075F640 & 0x800) == 0 )
        goto LABEL_131;
      v41 = WindowsGetStringRawBuffer(v8, 0LL);
      v42 = WindowsGetStringRawBuffer(v7, 0LL);
      v43 = WindowsGetStringRawBuffer(v6, 0LL);
      v44 = WindowsGetStringRawBuffer(v5, 0LL);
      v46 = &unk_1806599E0;
    }
LABEL_130:
    LODWORD(v1) = sub_1802232D8(v45, v46, (unsigned int)v56, v44, v43, v42, v41);
    goto LABEL_131;
  }
  if ( *(_DWORD *)(a1 + 332) )
  {
    if ( (qword_18075F640 & 0x800) != 0 )
    {
      v40 = (const EVENT_DESCRIPTOR *)&unk_1806598B0;
LABEL_113:
      LODWORD(v1) = sub_1800E4BD8(RegHandle, v40, v3);
    }
  }
  else if ( (qword_18075F640 & 0x800) != 0 )
  {
    v40 = (const EVENT_DESCRIPTOR *)&unk_180659140;
    goto LABEL_113;
  }
LABEL_131:
  if ( v8 )
    LODWORD(v1) = WindowsDeleteString(v8);
  if ( v7 )
    LODWORD(v1) = WindowsDeleteString(v7);
  if ( v6 )
    LODWORD(v1) = WindowsDeleteString(v6);
  if ( v5 )
    LODWORD(v1) = WindowsDeleteString(v5);
  return (int)v1;
}
