/*
 * XREFs of sub_180580558 @ 0x180580558
 * Callers:
 *     sub_1804BD514 @ 0x1804BD514 (sub_1804BD514.c)
 *     sub_180580148 @ 0x180580148 (sub_180580148.c)
 *     sub_180580370 @ 0x180580370 (sub_180580370.c)
 *     sub_180580A10 @ 0x180580A10 (sub_180580A10.c)
 *     sub_180580C84 @ 0x180580C84 (sub_180580C84.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801581B0 @ 0x1801581B0 (sub_1801581B0.c)
 *     sub_18015A158 @ 0x18015A158 (sub_18015A158.c)
 *     sub_1804CC978 @ 0x1804CC978 (sub_1804CC978.c)
 *     sub_18056E004 @ 0x18056E004 (sub_18056E004.c)
 *     sub_18056E200 @ 0x18056E200 (sub_18056E200.c)
 *     sub_18056E228 @ 0x18056E228 (sub_18056E228.c)
 *     sub_180571B84 @ 0x180571B84 (sub_180571B84.c)
 *     sub_18058C50C @ 0x18058C50C (sub_18058C50C.c)
 *     sub_18058D0F4 @ 0x18058D0F4 (sub_18058D0F4.c)
 */

__int64 __fastcall sub_180580558(__int64 a1, _DWORD *a2)
{
  _DWORD *v3; // r13
  int v4; // esi
  LONG PackagesByPackageFamily; // eax
  _QWORD *v6; // r14
  UINT32 v7; // eax
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  _DWORD *v14; // rbx
  int v15; // edi
  int v16; // ecx
  bool v17; // zf
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rcx
  void *v21; // rcx
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD *v24; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-C0h] BYREF
  UINT32 count; // [rsp+4Ch] [rbp-BCh] BYREF
  UINT32 bufferLength[2]; // [rsp+50h] [rbp-B8h] BYREF
  PWSTR packageFullNames; // [rsp+58h] [rbp-B0h] BYREF
  PCWSTR packageFamilyName; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-A0h]
  __int64 v31; // [rsp+70h] [rbp-98h]
  _DWORD *v32; // [rsp+78h] [rbp-90h]
  int v33; // [rsp+80h] [rbp-88h] BYREF
  char *v34; // [rsp+88h] [rbp-80h]
  char v35; // [rsp+90h] [rbp-78h] BYREF
  _DWORD v36[2]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v37; // [rsp+A0h] [rbp-68h]
  int v38; // [rsp+A8h] [rbp-60h]
  int v39; // [rsp+ACh] [rbp-5Ch]
  int v40; // [rsp+B0h] [rbp-58h]
  __int64 v41; // [rsp+B4h] [rbp-54h]
  int v42; // [rsp+BCh] [rbp-4Ch]
  _BYTE v43[32]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR buffer[128]; // [rsp+128h] [rbp+20h] BYREF

  v32 = a2;
  *a2 = 0;
  packageFamilyName = 0LL;
  v30 = 0LL;
  v3 = a2;
  v31 = 0LL;
  sub_1800C57DC((__int64)&packageFamilyName);
  v30 = -1LL;
  v31 = -1LL;
  v4 = sub_1800B3BC0(a1, (LPVOID *)&packageFamilyName, 0LL);
  if ( v4 >= 0 )
  {
    count = 1;
    bufferLength[0] = 128;
    PackagesByPackageFamily = GetPackagesByPackageFamily(
                                packageFamilyName,
                                &count,
                                &packageFullNames,
                                bufferLength,
                                buffer);
    v4 = PackagesByPackageFamily;
    if ( PackagesByPackageFamily > 0 )
      v4 = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
    if ( v4 >= 0 && count == 1 )
    {
      if ( sub_1801581B0() )
      {
        v4 = WPDeveloperAppAllowed(packageFullNames, &bufferLength[1]);
LABEL_64:
        if ( v4 >= 0 )
        {
          if ( bufferLength[1] )
          {
            v4 = sub_180571B84(packageFullNames, &v23);
            if ( v4 >= 0 && (v23 & 2) != 0 )
              *v3 = 1;
          }
        }
        goto LABEL_69;
      }
      v6 = 0LL;
      v4 = IsDeveloperModeEnabled(&v23);
      if ( v4 < 0 )
        goto LABEL_64;
      v7 = v23;
      if ( (_DWORD)v23 )
      {
LABEL_53:
        bufferLength[1] = v7;
        goto LABEL_54;
      }
      v24 = 0LL;
      v4 = 0;
      v8 = sub_18015A158(0x18uLL);
      sub_18056E200((void **)&v24);
      v24 = 0LL;
      if ( v8 )
      {
        *v8 = 3LL;
        v6 = v8;
        *((_DWORD *)v8 + 2) = 0;
        v8[2] = 0LL;
      }
      else
      {
        v4 = -2147024882;
      }
      sub_18056E200((void **)&v24);
      if ( v4 < 0 )
      {
LABEL_54:
        if ( v6 )
        {
          if ( *(_DWORD *)v6 == 2 )
          {
            v19 = 0;
            if ( *((_DWORD *)v6 + 2) )
            {
              do
              {
                v20 = v6[2];
                if ( *(_DWORD *)(v20 + 72LL * v19 + 48) )
                {
                  sub_1800566C0(*(void **)(v20 + 72LL * v19 + 40));
                  *(_QWORD *)(v6[2] + 72LL * v19 + 40) = 0LL;
                }
                ++v19;
              }
              while ( v19 < *((_DWORD *)v6 + 2) );
              v3 = v32;
            }
          }
          v21 = (void *)v6[2];
          if ( v21 )
          {
            sub_1800566C0(v21);
            v6[2] = 0LL;
          }
          *(_QWORD *)((char *)v6 + 4) = 0LL;
          sub_1800566C0(v6);
        }
        goto LABEL_64;
      }
      if ( !v6 )
      {
        v4 = -2147024809;
        goto LABEL_64;
      }
      v24 = 0LL;
      v11 = sub_18056E004(v10, v9, (LPCWSTR *)&v24);
      v14 = v24;
      v15 = v11;
      if ( v11 >= 0 )
      {
        if ( v24 )
          v16 = *(v24 - 1);
        else
          v16 = 0;
        v15 = 0;
        if ( !v16 || (v12 = (unsigned int)(2 * v16), (unsigned int)(2 * v16) >> 1 == v16) )
        {
          v36[0] = 1779033703;
          v36[1] = -1150833019;
          v37 = 0xA54FF53A3C6EF372uLL;
          v38 = 1359893119;
          v39 = -1694144372;
          v40 = 528734635;
          v41 = 1541459225LL;
          v42 = 0;
          sub_18058D0F4(v36, v24);
          sub_18058C50C(v36, v43);
        }
        else
        {
          v15 = -2147024362;
        }
      }
      if ( v14 )
        sub_1800566C0(v14 - 1);
      if ( v15 >= 0 )
      {
        v15 = sub_18056E228(*(_DWORD *)v6, (SIZE_T)v43, v12, v13, &v33, &v25);
        if ( v15 >= 0 )
        {
          switch ( *(_DWORD *)v6 )
          {
            case 0:
              v18 = v15;
              if ( v25 != 8 )
                v18 = -2147024883;
              v15 = v18;
              goto LABEL_47;
            case 1:
              v17 = v25 == 36;
              break;
            case 2:
              if ( v25 < 0x10 )
                goto LABEL_35;
              if ( v33 )
              {
                v34 = &v35;
                if ( 24 * v33 / 0x18u == v33 && (unsigned int)(24 * v33 + 16) >= 0x10 )
                  v15 = -2147024883;
                else
                  v15 = -2147024362;
              }
              else
              {
                v34 = 0LL;
                v15 = 0;
              }
              goto LABEL_47;
            case 3:
              v17 = v25 == 16;
              break;
            default:
              v4 = -2147024809;
              goto LABEL_54;
          }
          if ( !v17 )
          {
LABEL_35:
            v4 = -2147024883;
            goto LABEL_54;
          }
        }
      }
LABEL_47:
      if ( (unsigned int)(v15 + 805264767) <= 2 )
      {
        v7 = v23;
      }
      else
      {
        v4 = v15;
        if ( v15 < 0 )
          goto LABEL_54;
        v7 = v23;
        if ( v33 == 1 )
          v7 = 1;
        LODWORD(v23) = v7;
      }
      goto LABEL_53;
    }
  }
LABEL_69:
  sub_1800C57DC((__int64)&packageFamilyName);
  return (unsigned int)v4;
}
